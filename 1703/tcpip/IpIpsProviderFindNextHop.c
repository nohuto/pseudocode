/*
 * XREFs of IpIpsProviderFindNextHop @ 0x1C0170A80
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C004B5E4 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppCreateForwardPath @ 0x1C016123C (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0161714 (IppFindNextHopInForwardPathSet.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C0170560 (IpIpsAcquireClientRundownProtection.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C01722C8 (IppIpsProviderFindNextHopWithRestrictions.c)
 */

__int64 __fastcall IpIpsProviderFindNextHop(
        __int64 a1,
        int a2,
        void *a3,
        int a4,
        const void *a5,
        unsigned int a6,
        int a7,
        _DWORD *a8,
        ULONG_PTR NextHopInForwardPathSet,
        _QWORD *a10)
{
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _DWORD *v13; // r15
  _DWORD *v15; // rsi
  volatile signed __int32 *InterfaceByIndex; // rbp
  _DWORD *v17; // rdi
  volatile signed __int32 *CompartmentById; // rax
  __int64 v19; // r14
  int v20; // esi
  const void *v21; // r13
  int NextHopWithRestrictions; // eax

  v10 = *(_QWORD *)(a1 + 16);
  v11 = a10;
  v13 = a8;
  v15 = (_DWORD *)NextHopInForwardPathSet;
  InterfaceByIndex = 0LL;
  v17 = 0LL;
  *a8 = 0;
  *v15 = 0;
  *v11 = 0LL;
  CompartmentById = IppFindCompartmentById(v10, a2);
  v19 = (__int64)CompartmentById;
  if ( !CompartmentById )
    return (unsigned int)-1073741584;
  if ( !a4 || (InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a4)) != 0LL )
  {
    v21 = a5;
    *v15 = *(_DWORD *)(v19 + 20);
    if ( a7 )
      v21 = 0LL;
    NextHopInForwardPathSet = IppFindNextHopInForwardPathSet(v19, v21, a3, a6, 1);
    v17 = (_DWORD *)NextHopInForwardPathSet;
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
                                    (char *)a3,
                                    (__int64)a5,
                                    (__int64)InterfaceByIndex,
                                    a6,
                                    -1,
                                    0LL,
                                    (__int64 *)&NextHopInForwardPathSet,
                                    &a8,
                                    0LL);
      v17 = (_DWORD *)NextHopInForwardPathSet;
      v20 = NextHopWithRestrictions;
      if ( NextHopWithRestrictions < 0 )
        goto LABEL_19;
      IppCreateForwardPath(v19, v21, a3, a6, 1, NextHopInForwardPathSet);
    }
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      if ( *v17 == 1634496585 )
        *v13 |= 1u;
      v20 = 0;
      *a10 = v17;
    }
    else
    {
      v20 = -1073741661;
    }
    goto LABEL_19;
  }
  v20 = -1073741583;
LABEL_19:
  IppDereferenceCompartment((PVOID)v19);
  if ( InterfaceByIndex )
    IppDereferenceInterface((PVOID)InterfaceByIndex);
  if ( v20 < 0 && v17 )
  {
    if ( *v17 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v17);
    }
    else if ( *v17 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v17);
    }
  }
  return (unsigned int)v20;
}
