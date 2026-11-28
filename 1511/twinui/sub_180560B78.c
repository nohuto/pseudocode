/*
 * XREFs of sub_180560B78 @ 0x180560B78
 * Callers:
 *     sub_180159B34 @ 0x180159B34 (sub_180159B34.c)
 *     sub_180159CE4 @ 0x180159CE4 (sub_180159CE4.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180560BD4 @ 0x180560BD4 (sub_180560BD4.c)
 *     sub_18057ED8C @ 0x18057ED8C (sub_18057ED8C.c)
 */

char __fastcall sub_180560B78(__int64 a1)
{
  char v2; // di
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v2 = 1;
  sub_1800CA7D0(&v4);
  if ( (int)sub_18057ED8C(a1, &v4) >= 0 )
    v2 = sub_180560BD4(v4);
  sub_1800CA7D0(&v4);
  return v2;
}
