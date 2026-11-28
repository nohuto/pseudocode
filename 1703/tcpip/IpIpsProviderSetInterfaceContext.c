/*
 * XREFs of IpIpsProviderSetInterfaceContext @ 0x1C0171480
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C004B5E4 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C0164AE8 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C0170560 (IpIpsAcquireClientRundownProtection.c)
 *     IppFindIpsClientInServiceChain @ 0x1C0171884 (IppFindIpsClientInServiceChain.c)
 */

__int64 __fastcall IpIpsProviderSetInterfaceContext(__int64 a1, int a2, int a3, __int64 a4)
{
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v8; // r14
  unsigned int v9; // ebx
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v11; // rdi
  __int64 v12; // rsi
  __int64 IpsClientInServiceChain; // rax
  __int64 v14; // rbx

  CompartmentById = IppFindCompartmentById(*(_QWORD *)(a1 + 16), a2);
  v8 = CompartmentById;
  if ( !CompartmentById )
    return (unsigned int)-1073741275;
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
  v11 = InterfaceByIndex;
  if ( !InterfaceByIndex || (v12 = *((_QWORD *)InterfaceByIndex + 11)) == 0 )
  {
    v9 = -1073741275;
    goto LABEL_18;
  }
  if ( !IpIpsAcquireServiceChainRundownProtection(*((_QWORD *)InterfaceByIndex + 11)) )
  {
    v9 = -1073741661;
    goto LABEL_18;
  }
  IpsClientInServiceChain = IppFindIpsClientInServiceChain(v12, a1);
  v14 = IpsClientInServiceChain;
  if ( IpsClientInServiceChain )
  {
    if ( a4 )
    {
      if ( !*(_QWORD *)(IpsClientInServiceChain + 24) && !IpIpsAcquireClientRundownProtection(a1) )
      {
        v9 = -1073741661;
        goto LABEL_17;
      }
    }
    else if ( *(_QWORD *)(IpsClientInServiceChain + 24) )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
    }
    *(_QWORD *)(v14 + 24) = a4;
    v9 = 0;
    goto LABEL_17;
  }
  v9 = -1073741275;
LABEL_17:
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 + 16), 1u);
LABEL_18:
  IppDereferenceCompartment((PVOID)v8);
  if ( v11 )
    IppDereferenceInterface((PVOID)v11);
  return v9;
}
