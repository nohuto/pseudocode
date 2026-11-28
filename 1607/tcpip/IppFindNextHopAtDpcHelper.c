/*
 * XREFs of IppFindNextHopAtDpcHelper @ 0x1C005CFCC
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C005C34C (IppFindNextHopAndSourceAtDpc.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C001D180 (IppFindBestSourceAddressOnInterface.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00A53C0 (IppCleanupRouteListInLookupContext.c)
 *     IppDereferenceRoute @ 0x1C00B1538 (IppDereferenceRoute.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppLogRouteLookupEvent @ 0x1C01604CC (IppLogRouteLookupEvent.c)
 */

__int64 __fastcall IppFindNextHopAtDpcHelper(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  int *v11; // r10
  __int64 v12; // r14
  _QWORD *v13; // r13
  _DWORD *v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r8
  int NextHopAtDpc; // eax
  int v18; // r12d
  __int64 v19; // rbx
  int v21; // eax
  __int64 BestSourceAddressOnInterface; // rax
  __int64 v23; // r9
  _QWORD *v24; // [rsp+A0h] [rbp+48h]
  int v25; // [rsp+A8h] [rbp+50h]

  v24 = a1;
  v11 = (int *)a3;
  v12 = a2;
  v25 = 0;
  if ( (_BYTE)a6 )
  {
    if ( a2 )
    {
      if ( (*(_BYTE *)(a2 + 400) & 0x30) != 0 )
      {
        v21 = (*(__int64 (__fastcall **)(__int64))(a1[5] + 176LL))(a3);
        v11 = (int *)a3;
        v25 = v21;
        a1 = v24;
        if ( (unsigned int)(v21 - 3) > 1 )
          v12 = 0LL;
      }
    }
  }
  v13 = a9;
  *a8 = 0LL;
  if ( v13 )
    *v13 = 0LL;
  v14 = a10;
LABEL_6:
  v15 = a7;
  while ( 1 )
  {
    a6 = 0;
    if ( a5 )
    {
      v16 = **(_QWORD **)(a5 + 16);
      v15 = a7;
    }
    else
    {
      v16 = 0LL;
    }
    NextHopAtDpc = IppFindNextHopAtDpc(a1, v11, v16, v12, a4, -1, v15, (__int64 *)&a10, &a6, (__int64 *)&a9);
    v18 = NextHopAtDpc;
    v19 = (__int64)a10;
    if ( (dword_1C01CFF34 & 0x200) != 0 )
    {
      if ( a5 )
        v23 = **(_QWORD **)(a5 + 16);
      else
        LODWORD(v23) = 0;
      IppLogRouteLookupEvent(
        (_DWORD)v24,
        (unsigned int)"IppFindNextHopAtDpcHelper",
        a3,
        v23,
        a2,
        (__int64)a10,
        a2 != v12,
        *v14,
        NextHopAtDpc);
    }
    if ( v14 )
      *v14 = a6;
    if ( v18 < 0 )
    {
      if ( v18 == -1073741275 && !v12 && a2 )
      {
        v11 = (int *)a3;
        v12 = a2;
        a1 = v24;
        goto LABEL_6;
      }
      if ( a5 && v14 )
      {
        BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(a2, a3, 0LL);
        *(_BYTE *)v14 |= BestSourceAddressOnInterface == a5 ? 2u : 1u;
        if ( BestSourceAddressOnInterface )
          IppDereferenceLocalAddress(BestSourceAddressOnInterface);
      }
      return (unsigned int)v18;
    }
    if ( !a2 || *(_DWORD *)v19 != 1634496585 || *(_DWORD *)(v19 + 24) != 4 || *(_QWORD *)(v19 + 8) == a2 )
      break;
    v25 = 4;
    IppDereferenceLocalAddress(v19);
    if ( a9 )
      IppDereferenceRoute(a9);
    v15 = a7;
    v12 = a2;
    v11 = (int *)a3;
    a1 = v24;
    if ( a7 )
    {
      IppCleanupRouteListInLookupContext(a7);
      v11 = (int *)a3;
      a1 = v24;
      goto LABEL_6;
    }
  }
  if ( v25 != 4 )
  {
LABEL_15:
    *a8 = v19;
    if ( v13 )
      *v13 = a9;
    return (unsigned int)v18;
  }
  if ( *(_DWORD *)v19 == 1634496585 )
  {
    if ( *(_DWORD *)(v19 + 24) == 4 )
      goto LABEL_15;
    IppDereferenceLocalAddress(v19);
  }
  else if ( *(_DWORD *)v19 == 1701736521 )
  {
    IppDereferenceNeighbor(v19);
  }
  if ( a9 )
    IppDereferenceRoute(a9);
  if ( a7 )
    IppCleanupRouteListInLookupContext(a7);
  return 3221226045LL;
}
