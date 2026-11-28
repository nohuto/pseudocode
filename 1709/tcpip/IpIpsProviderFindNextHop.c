/*
 * XREFs of IpIpsProviderFindNextHop @ 0x1C017B8B0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFindInterfaceByIndex @ 0x1C001AD00 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C001AD9C (IppFindCompartmentById.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     IppCreateForwardPath @ 0x1C016966C (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0169A40 (IppFindNextHopInForwardPathSet.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C017B370 (IpIpsAcquireClientRundownProtection.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C017D178 (IppIpsProviderFindNextHopWithRestrictions.c)
 */

__int64 __fastcall IpIpsProviderFindNextHop(
        __int64 a1,
        int a2,
        void *a3,
        int a4,
        const void *a5,
        unsigned int a6,
        unsigned int a7,
        _DWORD *NextHopInForwardPathSet,
        _DWORD *a9,
        _QWORD *a10)
{
  __int64 v10; // rcx
  _DWORD *v11; // rax
  _DWORD *v13; // r12
  volatile signed __int32 *InterfaceByIndex; // r14
  _DWORD *v16; // rdi
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v18; // r15
  int v19; // esi
  unsigned int v20; // esi
  int v21; // ebp
  int v22; // eax
  const void *v23; // rcx
  int NextHopWithRestrictions; // eax
  const void *v26; // [rsp+50h] [rbp-38h]

  v10 = *(_QWORD *)(a1 + 16);
  v11 = a9;
  v13 = NextHopInForwardPathSet;
  InterfaceByIndex = 0LL;
  v16 = 0LL;
  *NextHopInForwardPathSet = 0;
  *v11 = 0;
  *a10 = 0LL;
  CompartmentById = IppFindCompartmentById(v10, a2);
  v18 = CompartmentById;
  if ( !CompartmentById )
    return (unsigned int)-1073741584;
  if ( !a4 || (InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a4)) != 0LL )
  {
    v20 = a7;
    if ( (a7 & 4) != 0 )
    {
      v21 = 2;
      v20 = a7 & 0xFFFFFFFB;
    }
    else
    {
      v21 = -1;
    }
    *a9 = *((_DWORD *)v18 + 5);
    v22 = v21;
    if ( v21 == -1 )
      v22 = 1;
    v23 = a5;
    if ( v20 )
      v23 = 0LL;
    v26 = v23;
    NextHopInForwardPathSet = (_DWORD *)IppFindNextHopInForwardPathSet((__int64)v18, v23, a3, a6, v22);
    v16 = NextHopInForwardPathSet;
    if ( !NextHopInForwardPathSet )
    {
      if ( v20 )
        NextHopWithRestrictions = IppIpsProviderFindNextHopWithRestrictions(
                                    (_DWORD)v18,
                                    (_DWORD)a3,
                                    (_DWORD)InterfaceByIndex,
                                    a6,
                                    v20,
                                    v21,
                                    (__int64)&NextHopInForwardPathSet);
      else
        NextHopWithRestrictions = IppFindNextHopAtDpc(
                                    (__int64)v18,
                                    (int *)a3,
                                    (__int64)a5,
                                    (__int64)InterfaceByIndex,
                                    a6,
                                    v21,
                                    0LL,
                                    (PVOID **)&NextHopInForwardPathSet,
                                    &a9,
                                    0LL);
      v16 = NextHopInForwardPathSet;
      v19 = NextHopWithRestrictions;
      if ( NextHopWithRestrictions < 0 )
        goto LABEL_27;
      if ( v21 == -1 )
        v21 = 1;
      IppCreateForwardPath((__int64)v18, v26, a3, a6, v21, (__int64)NextHopInForwardPathSet);
    }
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      if ( *v16 == 1634496585 )
        *v13 |= 1u;
      v19 = 0;
      *a10 = v16;
    }
    else
    {
      v19 = -1073741661;
    }
    goto LABEL_27;
  }
  v19 = -1073741583;
LABEL_27:
  IppDereferenceCompartment((PVOID)v18);
  if ( InterfaceByIndex )
    IppDereferenceInterface((PVOID)InterfaceByIndex);
  if ( v19 < 0 && v16 )
  {
    if ( *v16 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v16);
    }
    else if ( *v16 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v16);
    }
  }
  return (unsigned int)v19;
}
