/*
 * XREFs of IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0170D14
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0022C40 (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     IppGetScopeId @ 0x1C00047E0 (IppGetScopeId.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     IppCreateForwardPath @ 0x1C016966C (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0169A40 (IppFindNextHopInForwardPathSet.c)
 *     IppLogRouteLookupEvent @ 0x1C016AE64 (IppLogRouteLookupEvent.c)
 */

PVOID *__fastcall IppFindNextHopInFwdCacheOrRouteTable(__int64 a1, __int64 a2, __int128 *a3, void *a4, int a5)
{
  unsigned int ScopeId; // eax
  int v10; // ebp
  unsigned int v11; // ebx
  char v12; // al
  char v13; // r13
  PVOID *NextHopInForwardPathSet; // rax
  PVOID *v15; // rsi
  char v16; // cl
  unsigned int v17; // eax
  __int64 v18; // rbp
  char NextHopAtDpc; // al
  PVOID *v21; // [rsp+50h] [rbp-38h] BYREF
  int v22; // [rsp+98h] [rbp+10h] BYREF

  v21 = 0LL;
  v22 = 0;
  ScopeId = IppGetScopeId(a2, (__int64)a4);
  v10 = a5;
  v11 = ScopeId;
  v12 = *(_BYTE *)(a2 + 400);
  if ( (v12 & 0x50) != 0 && a5 == 1 )
  {
    v13 = 1;
    NextHopInForwardPathSet = (PVOID *)IppFindNextHopInForwardPathSet(
                                         a1,
                                         (const void *)((unsigned __int64)a3 & -(__int64)((v12 & 0x10) != 0)),
                                         a4,
                                         v11,
                                         *(_DWORD *)(a2 + 984));
    v21 = NextHopInForwardPathSet;
    v15 = NextHopInForwardPathSet;
    if ( NextHopInForwardPathSet )
    {
      if ( (dword_1C01F6F34 & 0x200) != 0 )
        IppLogRouteLookupEvent(
          a1,
          (int)"IppFindNextHopInForwardPathSet",
          (__int128 *)a4,
          (__int128 *)((unsigned __int64)a3 & -(__int64)((*(_BYTE *)(a2 + 400) & 0x10) != 0)),
          0LL,
          (__int64)NextHopInForwardPathSet,
          0,
          0,
          0);
      return v15;
    }
  }
  else
  {
    v13 = 0;
  }
  v16 = *(_BYTE *)(a2 + 400);
  if ( (v16 & 0x50) == 0 || (v17 = v10 - 3, v18 = 0LL, v17 <= 1) )
    v18 = a2;
  NextHopAtDpc = IppFindNextHopAtDpc(
                   a1,
                   (int *)a4,
                   (unsigned __int64)a3 & -(__int64)((v16 & 0x10) != 0),
                   v18,
                   v11,
                   *(_DWORD *)(a2 + 984),
                   0LL,
                   &v21,
                   &v22,
                   0LL);
  v15 = v21;
  if ( (dword_1C01F6F34 & 0x200) != 0 )
    IppLogRouteLookupEvent(
      a1,
      (int)"IppFindNextHopInFwdCacheOrRouteTable",
      (__int128 *)a4,
      a3,
      v18,
      (__int64)v21,
      v18 != a2,
      v22,
      NextHopAtDpc);
  if ( v15 && v13 )
    IppCreateForwardPath(
      a1,
      (const void *)((unsigned __int64)a3 & -(__int64)((*(_BYTE *)(a2 + 400) & 0x10) != 0)),
      a4,
      v11,
      *(_DWORD *)(a2 + 984),
      (__int64)v15);
  return v15;
}
