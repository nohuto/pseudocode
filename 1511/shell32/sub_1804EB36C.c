/*
 * XREFs of sub_1804EB36C @ 0x1804EB36C
 * Callers:
 *     sub_1804EB6F8 @ 0x1804EB6F8 (sub_1804EB6F8.c)
 *     sub_1804EB808 @ 0x1804EB808 (sub_1804EB808.c)
 * Callees:
 *     sub_1804EB330 @ 0x1804EB330 (sub_1804EB330.c)
 */

unsigned __int64 __fastcall sub_1804EB36C(unsigned __int16 *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r11
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r9
  unsigned int i; // ebx

  v3 = *(unsigned __int16 *)(a2 + 2);
  v5 = (unsigned __int64)a1;
  if ( *(_WORD *)(a2 + 4) && *(_WORD *)(a2 + 2) )
  {
    v6 = *a1;
    for ( i = 0; i < 2; ++i )
    {
      if ( (v3 & 1) == 0 )
      {
        if ( !sub_1804EB330(a3, v3, v5, v6) )
          return 0LL;
        if ( !*(_WORD *)(a3 + 2 * (v3 >> 1) - 2) )
          return v3;
      }
      v3 *= 2LL;
    }
    return 0LL;
  }
  return v3;
}
