/*
 * XREFs of NtfsReplaceLinkInDir @ 0x1C01C10EC
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsLookupLcbByFlags @ 0x1C00AB810 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C00ABD84 (NtfsRenameLcb.c)
 *     NtfsFullDeleteLcb @ 0x1C00C3DC0 (NtfsFullDeleteLcb.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsCombineLcbs @ 0x1C01F3754 (NtfsCombineLcbs.c)
 */

void __fastcall NtfsReplaceLinkInDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const void **a4,
        unsigned __int8 a5,
        const void **a6,
        char a7)
{
  _QWORD *v7; // rbx
  _QWORD *Lcb; // rsi
  char v12; // cl
  __int64 v13; // rcx
  __int64 v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v14[0] = 0LL;
  Lcb = NtfsCreateLcb(a1, a2, a3, a6, a7, 0LL);
  v12 = *(_BYTE *)(Lcb[27] + 65LL) & 3;
  if ( (unsigned __int8)(v12 - 1) <= 1u )
  {
    v7 = NtfsLookupLcbByFlags(a3, (v12 == 1) + 1);
    v14[0] = (__int64)v7;
  }
  NtfsRenameLcb(a1, (__int64)Lcb, a4, a5, 0);
  if ( v7 )
  {
    NtfsRenameLcb(a1, (__int64)v7, a4, a5, 0);
    NtfsCombineLcbs(Lcb, v7);
    NtfsFullDeleteLcb(v13, v7[3], v14);
  }
}
