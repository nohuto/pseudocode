/*
 * XREFs of sub_18013744C @ 0x18013744C
 * Callers:
 *     sub_1800119C0 @ 0x1800119C0 (sub_1800119C0.c)
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 *     sub_1801373DC @ 0x1801373DC (sub_1801373DC.c)
 *     sub_1802A8F74 @ 0x1802A8F74 (sub_1802A8F74.c)
 *     sub_1804E2060 @ 0x1804E2060 (sub_1804E2060.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801374A0 @ 0x1801374A0 (sub_1801374A0.c)
 */

__int64 __fastcall sub_18013744C(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v4 = 0LL;
  sub_1800CA7D0(&v4);
  if ( (int)sub_1801374A0(a1, &v4) >= 0 )
    v2 = v4;
  sub_1800CA7D0(&v4);
  return v2;
}
