/*
 * XREFs of IpIpsProviderFindNextHop @ 0x1C016B850
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C0021DFC (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppCreateForwardPath @ 0x1C015F25C (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015F5B8 (IppFindNextHopInForwardPathSet.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C016B398 (IpIpsAcquireClientRundownProtection.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C016D024 (IppIpsProviderFindNextHopWithRestrictions.c)
 */

__int64 __fastcall IpIpsProviderFindNextHop(
        __int64 a1,
        unsigned int a2,
        void *a3,
        int a4,
        const void *a5,
        unsigned int a6,
        int a7,
        _DWORD *a8,
        _DWORD *NextHopInForwardPathSet,
        _QWORD *a10)
{
  __int64 v10; // rcx
  _DWORD *v11; // rbx
  _QWORD *v12; // rax
  _DWORD *v14; // r15
  _DWORD *v16; // r14
  volatile signed __int32 *InterfaceByIndex; // rsi
  __int64 CompartmentById; // rax
  __int64 v19; // rbp
  int v20; // edi
  const void *v21; // rdx
  int NextHopWithRestrictions; // eax
  const void *v23; // rdx

  v10 = *(_QWORD *)(a1 + 16);
  v11 = 0LL;
  v12 = a10;
  v14 = a8;
  v16 = NextHopInForwardPathSet;
  InterfaceByIndex = 0LL;
  *a8 = 0;
  *v16 = 0;
  *v12 = 0LL;
  CompartmentById = IppFindCompartmentById(v10, a2);
  v19 = CompartmentById;
  if ( !CompartmentById )
    return (unsigned int)-1073741584;
  if ( !a4 || (InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, a4)) != 0LL )
  {
    v21 = 0LL;
    *v16 = *(_DWORD *)(v19 + 20);
    if ( !a7 )
      v21 = a5;
    NextHopInForwardPathSet = (_DWORD *)IppFindNextHopInForwardPathSet(v19, v21, a3, a6, 1);
    v11 = NextHopInForwardPathSet;
    if ( !NextHopInForwardPathSet )
    {
      if ( a7 )
        NextHopWithRestrictions = IppIpsProviderFindNextHopWithRestrictions(
                                    v19,
                                    (_DWORD)a3,
                                    (_DWORD)InterfaceByIndex,
                                    a6,
                                    a7,
                                    (__int64)&NextHopInForwardPathSet);
      else
        NextHopWithRestrictions = IppFindNextHopAtDpc(
                                    (_QWORD *)v19,
                                    (int *)a3,
                                    (__int64)a5,
                                    (__int64)InterfaceByIndex,
                                    a6,
                                    -1,
                                    0LL,
                                    (__int64 *)&NextHopInForwardPathSet,
                                    &a8,
                                    0LL);
      v11 = NextHopInForwardPathSet;
      v20 = NextHopWithRestrictions;
      if ( NextHopWithRestrictions < 0 )
        goto LABEL_21;
      v23 = 0LL;
      if ( !a7 )
        v23 = a5;
      IppCreateForwardPath(v19, v23, a3, a6, 1, (__int64)NextHopInForwardPathSet);
    }
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      if ( *v11 == 1634496585 )
        *v14 |= 1u;
      v20 = 0;
      *a10 = v11;
    }
    else
    {
      v20 = -1073741661;
    }
    goto LABEL_21;
  }
  v20 = -1073741583;
LABEL_21:
  IppDereferenceCompartment((PVOID)v19);
  if ( InterfaceByIndex )
    IppDereferenceInterface((PVOID)InterfaceByIndex);
  if ( v20 < 0 && v11 )
  {
    if ( *v11 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v11);
    }
    else if ( *v11 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v11);
    }
  }
  return (unsigned int)v20;
}
