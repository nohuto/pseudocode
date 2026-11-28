/*
 * XREFs of IpIpsProviderSetInterfaceContext @ 0x1C015FB30
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     IppFindInterfaceByIndex @ 0x1C007B1AC (IppFindInterfaceByIndex.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C015EDA8 (IpIpsAcquireClientRundownProtection.c)
 *     IppFindIpsClientInServiceChain @ 0x1C015FEDC (IppFindIpsClientInServiceChain.c)
 */

__int64 __fastcall IpIpsProviderSetInterfaceContext(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rsi
  volatile signed __int32 *CompartmentById; // rax
  __int64 v9; // r15
  unsigned int v10; // ebx
  __int64 InterfaceByIndex; // rax
  void *v12; // rdi
  __int64 v13; // rbx
  __int64 IpsClientInServiceChain; // rax
  __int64 v15; // rbx
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  CompartmentById = IppFindCompartmentById(v4, a2);
  v9 = (__int64)CompartmentById;
  if ( !CompartmentById )
    return (unsigned int)-1073741275;
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
  v12 = (void *)InterfaceByIndex;
  if ( !InterfaceByIndex || (v13 = *(_QWORD *)(InterfaceByIndex + 88)) == 0 )
  {
    v10 = -1073741275;
    goto LABEL_16;
  }
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 17592), &NewIrql);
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
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 17600));
  KeLowerIrql(NewIrql);
LABEL_16:
  IppDereferenceCompartment(v9);
  if ( v12 )
    IppDereferenceInterface(v12);
  return v10;
}
