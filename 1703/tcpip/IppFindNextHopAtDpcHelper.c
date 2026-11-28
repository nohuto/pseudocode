/*
 * XREFs of IppFindNextHopAtDpcHelper @ 0x1C0055644
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0039260 (IppFindOrCreatePath.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0054960 (IppFindNextHopAndSourceAtDpc.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C0056568 (IppCleanupRouteListInLookupContext.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0056770 (IppFindBestSourceAddressOnInterface.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     IppLogRouteLookupEvent @ 0x1C01629A0 (IppLogRouteLookupEvent.c)
 */

__int64 __fastcall IppFindNextHopAtDpcHelper(
        _QWORD *a1,
        __int64 a2,
        char *a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  char *v12; // r10
  __int64 v13; // rbp
  _QWORD *v14; // r13
  _DWORD *v15; // r14
  __int64 v16; // rax
  __int64 v17; // r8
  int NextHopAtDpc; // r12d
  __int64 v19; // rdi
  int v21; // eax
  __int64 BestSourceAddressOnInterface; // rax
  __int64 v23; // r9
  _QWORD *v24; // [rsp+90h] [rbp+8h]
  int v25; // [rsp+98h] [rbp+10h]

  v24 = a1;
  v12 = a3;
  v13 = a2;
  v25 = 0;
  if ( (_BYTE)a6 )
  {
    if ( a2 )
    {
      if ( (*(_BYTE *)(a2 + 400) & 0x30) != 0 )
      {
        v21 = (*(__int64 (__fastcall **)(char *))(a1[5] + 176LL))(a3);
        v12 = a3;
        v25 = v21;
        a1 = v24;
        if ( (unsigned int)(v21 - 3) > 1 )
          v13 = 0LL;
      }
    }
  }
  v14 = a9;
  *a8 = 0LL;
  if ( v14 )
    *v14 = 0LL;
  v15 = a10;
LABEL_6:
  v16 = a7;
  while ( 1 )
  {
    a6 = 0;
    if ( a5 )
    {
      v17 = **(_QWORD **)(a5 + 16);
      v16 = a7;
    }
    else
    {
      v17 = 0LL;
    }
    NextHopAtDpc = IppFindNextHopAtDpc(a1, v12, v17, v13, a4, -1, v16, (__int64 *)&a10, &a6, (__int64 *)&a9);
    v19 = (__int64)a10;
    if ( (dword_1C01E4FD4 & 0x200) != 0 )
    {
      if ( a5 )
        v23 = **(_QWORD **)(a5 + 16);
      else
        LODWORD(v23) = 0;
      IppLogRouteLookupEvent(
        (_DWORD)v24,
        (unsigned int)"IppFindNextHopAtDpcHelper",
        (_DWORD)a3,
        v23,
        a2,
        (__int64)a10,
        a2 != v13,
        *v15,
        NextHopAtDpc);
    }
    if ( v15 )
      *v15 = a6;
    if ( NextHopAtDpc < 0 )
    {
      if ( NextHopAtDpc == -1073741275 && !v13 && a2 )
      {
        v12 = a3;
        v13 = a2;
        a1 = v24;
        goto LABEL_6;
      }
      if ( a5 && v15 )
      {
        BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(a2, a3, 0LL);
        *(_BYTE *)v15 |= BestSourceAddressOnInterface == a5 ? 2u : 1u;
        if ( BestSourceAddressOnInterface )
          IppDereferenceLocalAddress(BestSourceAddressOnInterface);
      }
      return (unsigned int)NextHopAtDpc;
    }
    if ( !a2 || *(_DWORD *)v19 != 1634496585 || *(_DWORD *)(v19 + 24) != 4 || *(_QWORD *)(v19 + 8) == a2 )
      break;
    v25 = 4;
    IppDereferenceLocalAddress(v19);
    if ( a9 )
      IppDereferenceRoute(a9);
    v16 = a7;
    v13 = a2;
    v12 = a3;
    a1 = v24;
    if ( a7 )
    {
      IppCleanupRouteListInLookupContext(a7);
      v12 = a3;
      a1 = v24;
      goto LABEL_6;
    }
  }
  if ( v25 != 4 )
  {
LABEL_15:
    *a8 = v19;
    if ( v14 )
      *v14 = a9;
    return (unsigned int)NextHopAtDpc;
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
