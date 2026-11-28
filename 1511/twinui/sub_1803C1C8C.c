/*
 * XREFs of sub_1803C1C8C @ 0x1803C1C8C
 * Callers:
 *     sub_1803BD4B4 @ 0x1803BD4B4 (sub_1803BD4B4.c)
 *     sub_1803BEF5C @ 0x1803BEF5C (sub_1803BEF5C.c)
 *     sub_1803C25EC @ 0x1803C25EC (sub_1803C25EC.c)
 * Callees:
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 */

char __fastcall sub_1803C1C8C(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  char v3; // r9
  __int64 v6; // rdx
  __int64 v7; // r10
  __int64 v8; // r11

  v3 = 0;
  v6 = a1;
  if ( a3 )
  {
    while ( !(unsigned int)sub_1802CCBAC(a2, v6) )
    {
      a2 = v8 + 20;
      if ( v7 + 1 >= a3 )
        return v3;
    }
    return 1;
  }
  return v3;
}
