/*
 * XREFs of NtfsReplaceLinkInDir @ 0x1C01955D8
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsFullDeleteLcb @ 0x1C00DC490 (NtfsFullDeleteLcb.c)
 *     NtfsLookupLcbByFlags @ 0x1C00F10DC (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C00F1580 (NtfsRenameLcb.c)
 *     NtfsCombineLcbs @ 0x1C01C5B38 (NtfsCombineLcbs.c)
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
  __int64 *v7; // rbx
  __int64 Lcb; // rsi
  char v12; // cl
  __int64 *v13; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v13 = 0LL;
  Lcb = NtfsCreateLcb(a1, a2, a3, a6, a7, 0LL);
  v12 = *(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) & 3;
  if ( (unsigned __int8)(v12 - 1) <= 1u )
  {
    v7 = NtfsLookupLcbByFlags(a3, (v12 == 1) + 1);
    v13 = v7;
  }
  NtfsRenameLcb(a1, Lcb, a4, a5, 0);
  if ( v7 )
  {
    NtfsRenameLcb(a1, (__int64)v7, a4, a5, 0);
    NtfsCombineLcbs(Lcb, v7);
    NtfsFullDeleteLcb(v7[3], (PVOID *)&v13);
  }
}
