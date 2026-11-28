/*
 * XREFs of IpIpsProviderFindNextHop @ 0x1C015F240
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppFindInterfaceByIndex @ 0x1C007B1AC (IppFindInterfaceByIndex.c)
 *     IppCreateForwardPath @ 0x1C01552B8 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0155680 (IppFindNextHopInForwardPathSet.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C015EDA8 (IpIpsAcquireClientRundownProtection.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C01608B4 (IppIpsProviderFindNextHopWithRestrictions.c)
 */

__int64 __fastcall IpIpsProviderFindNextHop(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        _DWORD *a8,
        ULONG_PTR NextHopInForwardPathSet,
        _QWORD *a10)
{
  __int64 v10; // rcx
  _DWORD *v11; // r15
  _DWORD *v13; // r12
  _QWORD *v15; // r13
  void *InterfaceByIndex; // rbp
  _DWORD *v17; // rbx
  volatile signed __int32 *CompartmentById; // rax
  __int64 v19; // rdx
  __int64 v20; // rsi
  int v21; // edi
  int NextHopWithRestrictions; // eax
  __int64 v23; // rdx

  v10 = *(_QWORD *)(a1 + 16);
  v11 = a8;
  v13 = (_DWORD *)NextHopInForwardPathSet;
  v15 = a10;
  InterfaceByIndex = 0LL;
  v17 = 0LL;
  *a8 = 0;
  *v13 = 0;
  *v15 = 0LL;
  CompartmentById = IppFindCompartmentById(v10, a2);
  v20 = (__int64)CompartmentById;
  if ( !CompartmentById )
    return (unsigned int)-1073741584;
  if ( !a4 || (InterfaceByIndex = (void *)IppFindInterfaceByIndex((__int64)CompartmentById, a4)) != 0LL )
  {
    *v13 = *(_DWORD *)(v20 + 4);
    NextHopInForwardPathSet = IppFindNextHopInForwardPathSet(v20, v19, a3, a6, 1);
    v17 = (_DWORD *)NextHopInForwardPathSet;
    if ( !NextHopInForwardPathSet )
    {
      if ( a7 )
        NextHopWithRestrictions = IppIpsProviderFindNextHopWithRestrictions(
                                    v20,
                                    (_DWORD)a3,
                                    (_DWORD)InterfaceByIndex,
                                    a6,
                                    a7,
                                    (__int64)&NextHopInForwardPathSet);
      else
        NextHopWithRestrictions = IppFindNextHopAtDpc(
                                    v20,
                                    a3,
                                    a5,
                                    (__int64)InterfaceByIndex,
                                    a6,
                                    0xFFFFFFFF,
                                    0LL,
                                    (__int64 *)&NextHopInForwardPathSet,
                                    &a8,
                                    0LL);
      v17 = (_DWORD *)NextHopInForwardPathSet;
      v21 = NextHopWithRestrictions;
      if ( NextHopWithRestrictions < 0 )
        goto LABEL_17;
      IppCreateForwardPath(v20, v23, a3, a6, 1, NextHopInForwardPathSet);
    }
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      if ( *v17 == 1634496585 )
        *v11 |= 1u;
      *v15 = v17;
      v21 = 0;
    }
    else
    {
      v21 = -1073741661;
    }
    goto LABEL_17;
  }
  v21 = -1073741583;
LABEL_17:
  IppDereferenceCompartment(v20);
  if ( InterfaceByIndex )
    IppDereferenceInterface(InterfaceByIndex);
  if ( v21 < 0 && v17 )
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
  return (unsigned int)v21;
}
