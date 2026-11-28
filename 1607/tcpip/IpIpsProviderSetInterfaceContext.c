/*
 * XREFs of IpIpsProviderSetInterfaceContext @ 0x1C016C220
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C0021DFC (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C016B398 (IpIpsAcquireClientRundownProtection.c)
 *     IppFindIpsClientInServiceChain @ 0x1C016C64C (IppFindIpsClientInServiceChain.c)
 */

__int64 __fastcall IpIpsProviderSetInterfaceContext(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 CompartmentById; // rax
  void *v9; // r15
  unsigned int v10; // ebx
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v12; // rdi
  __int64 v13; // rbx
  __int64 IpsClientInServiceChain; // rax
  __int64 v15; // rbx
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  CompartmentById = IppFindCompartmentById(v4, a2);
  v9 = (void *)CompartmentById;
  if ( !CompartmentById )
    return (unsigned int)-1073741275;
  InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, a3);
  v12 = InterfaceByIndex;
  if ( !InterfaceByIndex || (v13 = *((_QWORD *)InterfaceByIndex + 11)) == 0 )
  {
    v10 = -1073741275;
    goto LABEL_16;
  }
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 17528), &NewIrql);
  IpsClientInServiceChain = IppFindIpsClientInServiceChain(v13, a1);
  v15 = IpsClientInServiceChain;
  if ( IpsClientInServiceChain )
  {
    if ( a4 )
    {
      if ( !*(_QWORD *)(IpsClientInServiceChain + 24) && !IpIpsAcquireClientRundownProtection(a1) )
      {
        v10 = -1073741661;
        goto LABEL_15;
      }
    }
    else if ( *(_QWORD *)(IpsClientInServiceChain + 24) )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
    }
    *(_QWORD *)(v15 + 24) = a4;
    v10 = 0;
    goto LABEL_15;
  }
  v10 = -1073741275;
LABEL_15:
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 17536));
  KeLowerIrql(NewIrql);
LABEL_16:
  IppDereferenceCompartment(v9);
  if ( v12 )
    IppDereferenceInterface((PVOID)v12);
  return v10;
}
