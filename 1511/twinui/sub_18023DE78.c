/*
 * XREFs of sub_18023DE78 @ 0x18023DE78
 * Callers:
 *     sub_180244800 @ 0x180244800 (sub_180244800.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18024741C @ 0x18024741C (sub_18024741C.c)
 *     sub_180255CF0 @ 0x180255CF0 (sub_180255CF0.c)
 *     sub_180258FB4 @ 0x180258FB4 (sub_180258FB4.c)
 */

void __fastcall sub_18023DE78(_QWORD *a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  unsigned int v4; // eax
  const WCHAR *v5; // rcx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1806590B0);
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  sub_1800C57DC((__int64)&v6);
  v2 = a1[6];
  v3 = a1[5];
  v7 = -1LL;
  v8 = -1LL;
  if ( (int)sub_180255CF0(*(_QWORD *)(*a1 + 456LL), v3, v2, &v6) >= 0 )
  {
    v4 = sub_180258FB4(*(_QWORD *)(*a1 + 448LL), a1[1], v6, 0LL);
    if ( (qword_18075F640 & 0x10000) != 0 )
    {
      v5 = &pszDefault;
      if ( a1[6] )
        v5 = (const WCHAR *)a1[6];
      sub_18024741C(v5, &unk_18065A900, v4, a1[1], v5);
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AF50);
  sub_1800C57DC((__int64)&v6);
}
