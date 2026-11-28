/*
 * XREFs of sub_18045BFE0 @ 0x18045BFE0
 * Callers:
 *     sub_180457400 @ 0x180457400 (sub_180457400.c)
 *     sub_180458860 @ 0x180458860 (sub_180458860.c)
 * Callees:
 *     sub_18045B8BC @ 0x18045B8BC (sub_18045B8BC.c)
 */

__int64 __fastcall sub_18045BFE0(__int64 a1, int a2)
{
  unsigned int v2; // edx
  unsigned int v3; // r9d

  if ( a2 == -2147217661 )
    goto LABEL_7;
  if ( a2 >= -2147024892 )
  {
    if ( a2 == -2147024891 )
    {
      v2 = 1200;
      v3 = 1201;
      return sub_18045B8BC(a1, v2, 0, v3, 0LL, 0LL);
    }
    if ( a2 == -2147024809 )
    {
LABEL_7:
      v2 = 1210;
      v3 = 1211;
      return sub_18045B8BC(a1, v2, 0, v3, 0LL, 0LL);
    }
  }
  v2 = 1206;
  v3 = 1207;
  return sub_18045B8BC(a1, v2, 0, v3, 0LL, 0LL);
}
