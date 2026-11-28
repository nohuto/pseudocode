/*
 * XREFs of sub_180551854 @ 0x180551854
 * Callers:
 *     sub_1802D2E30 @ 0x1802D2E30 (sub_1802D2E30.c)
 *     sub_1802E0650 @ 0x1802E0650 (sub_1802E0650.c)
 * Callees:
 *     sub_18004DA48 @ 0x18004DA48 (sub_18004DA48.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1805513D4 @ 0x1805513D4 (sub_1805513D4.c)
 *     sub_180551658 @ 0x180551658 (sub_180551658.c)
 *     sub_180551730 @ 0x180551730 (sub_180551730.c)
 *     sub_180551754 @ 0x180551754 (sub_180551754.c)
 *     sub_180551B18 @ 0x180551B18 (sub_180551B18.c)
 */

char __fastcall sub_180551854(__int64 a1)
{
  char v2; // di
  int v3; // eax
  bool v4; // cl
  bool v5; // bl
  int v6; // eax
  GUID fmtid; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h]
  bool v10; // [rsp+58h] [rbp+18h] BYREF

  v2 = 0;
  if ( sub_180551730(a1)
    && !sub_180551658((unsigned int *)a1)
    && !(unsigned int)SHCORE_190(&unk_1806A6CF0)
    && !sub_180551754(a1) )
  {
    v10 = 0;
    if ( *(int *)a1 < 0 )
      goto LABEL_9;
    LODWORD(v9) = 11;
    fmtid = stru_1805F60B0.fmtid;
    v3 = sub_18004DA48((_QWORD *)(a1 + 16), (__int128 *)&fmtid, &v10);
    v4 = v10;
    if ( v3 < 0 )
      v4 = 0;
    if ( !v4 )
    {
LABEL_9:
      fmtid = (GUID)0LL;
      v9 = 0LL;
      sub_1800C57DC((__int64)&fmtid);
      *(_QWORD *)fmtid.Data4 = -1LL;
      v9 = -1LL;
      v5 = (int)sub_1805513D4((unsigned int *)a1, (__int64)&xmmword_1805F5DA8, (LARGE_INTEGER *)&fmtid) >= 0;
      v6 = sub_180551B18(a1);
      if ( v5 && ((v6 - 4) & 0xFFFFFFFD) != 0 || ((v6 - 5) & 0xFFFFFFF9) == 0 && v6 != 11 )
        v2 = 1;
      sub_1800C57DC((__int64)&fmtid);
    }
  }
  return v2;
}
