/*
 * XREFs of IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0165F34
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0033230 (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     IppGetScopeId @ 0x1C008B3B0 (IppGetScopeId.c)
 *     IppCreateForwardPath @ 0x1C016123C (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0161714 (IppFindNextHopInForwardPathSet.c)
 *     IppLogRouteLookupEvent @ 0x1C01629A0 (IppLogRouteLookupEvent.c)
 */

ULONG_PTR __fastcall IppFindNextHopInFwdCacheOrRouteTable(_QWORD *a1, __int64 a2, __int128 *a3, void *a4, int a5)
{
  unsigned int ScopeId; // eax
  int v10; // ebp
  unsigned int v11; // ebx
  char v12; // al
  char v13; // r13
  ULONG_PTR v14; // rsi
  char v15; // cl
  __int64 v16; // rbp
  char NextHopAtDpc; // al
  __int64 NextHopInForwardPathSet; // [rsp+50h] [rbp-38h] BYREF
  int v20; // [rsp+98h] [rbp+10h] BYREF

  NextHopInForwardPathSet = 0LL;
  v20 = 0;
  ScopeId = IppGetScopeId((unsigned int *)a2, (__int64)a4);
  v10 = a5;
  v11 = ScopeId;
  v12 = *(_BYTE *)(a2 + 400);
  if ( (v12 & 0x50) != 0 && a5 == 1 )
  {
    v13 = 1;
    NextHopInForwardPathSet = IppFindNextHopInForwardPathSet(
                                (__int64)a1,
                                (const void *)((unsigned __int64)a3 & -(__int64)((v12 & 0x10) != 0)),
                                a4,
                                v11,
                                *(_DWORD *)(a2 + 984));
    v14 = NextHopInForwardPathSet;
    if ( NextHopInForwardPathSet )
      return v14;
  }
  else
  {
    v13 = 0;
  }
  v15 = *(_BYTE *)(a2 + 400);
  if ( (v15 & 0x50) != 0 && (unsigned int)(v10 - 3) > 1 )
    v16 = 0LL;
  else
    v16 = a2;
  NextHopAtDpc = IppFindNextHopAtDpc(
                   a1,
                   (char *)a4,
                   (unsigned __int64)a3 & -(__int64)((v15 & 0x10) != 0),
                   v16,
                   v11,
                   *(_DWORD *)(a2 + 984),
                   0LL,
                   &NextHopInForwardPathSet,
                   &v20,
                   0LL);
  v14 = NextHopInForwardPathSet;
  if ( (dword_1C01E4FD4 & 0x200) != 0 )
    IppLogRouteLookupEvent(
      (__int64)a1,
      (int)"IppFindNextHopInFwdCacheOrRouteTable",
      (__int128 *)a4,
      a3,
      v16,
      NextHopInForwardPathSet,
      v16 != a2,
      v20,
      NextHopAtDpc);
  if ( v14 && v13 )
    IppCreateForwardPath(
      (__int64)a1,
      (const void *)((unsigned __int64)a3 & -(__int64)((*(_BYTE *)(a2 + 400) & 0x10) != 0)),
      a4,
      v11,
      *(_DWORD *)(a2 + 984),
      v14);
  return v14;
}
