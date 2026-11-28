/*
 * XREFs of sub_18053BE00 @ 0x18053BE00
 * Callers:
 *     sub_1801485A0 @ 0x1801485A0 (sub_1801485A0.c)
 *     sub_18051B2A0 @ 0x18051B2A0 (sub_18051B2A0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18053BE00(__int64 a1, unsigned __int64 a2)
{
  char v2; // r8
  __int64 v3; // rdx

  v2 = 0;
  if ( a1 == 12 )
  {
    v3 = (a2 >> 16) & 0xFFF;
    if ( (int)v3 >= 8 && ((int)v3 <= 14 || (unsigned int)(v3 - 46) <= 6) )
      return 1;
  }
  else if ( a1 == 50 || a1 == 55 )
  {
    return 1;
  }
  return v2;
}
