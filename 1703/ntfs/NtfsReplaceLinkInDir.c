/*
 * XREFs of NtfsReplaceLinkInDir @ 0x1C01ADAAC
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsFullDeleteLcb @ 0x1C00C19C0 (NtfsFullDeleteLcb.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsRenameLcb @ 0x1C00E8A6C (NtfsRenameLcb.c)
 *     NtfsLookupLcbByFlags @ 0x1C00EE3CC (NtfsLookupLcbByFlags.c)
 *     NtfsCombineLcbs @ 0x1C01E18EC (NtfsCombineLcbs.c)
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
  __int64 v13; // r8
  __int64 *v14; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v14 = 0LL;
  Lcb = NtfsCreateLcb(a1, a2, a3, a6, a7, 0LL);
  v12 = *(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) & 3;
  if ( (unsigned __int8)(v12 - 1) <= 1u )
  {
    v7 = NtfsLookupLcbByFlags(a3, (v12 == 1) + 1);
    v14 = v7;
  }
  NtfsRenameLcb(a1, Lcb, a4, a5, 0);
  if ( v7 )
  {
    NtfsRenameLcb(a1, (__int64)v7, a4, a5, 0);
    NtfsCombineLcbs(Lcb, v7);
    NtfsFullDeleteLcb(v7[3], (PVOID *)&v14, v13);
  }
}
