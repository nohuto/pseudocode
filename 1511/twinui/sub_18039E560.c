/*
 * XREFs of sub_18039E560 @ 0x18039E560
 * Callers:
 *     sub_1803BC750 @ 0x1803BC750 (sub_1803BC750.c)
 * Callees:
 *     sub_18039EED4 @ 0x18039EED4 (sub_18039EED4.c)
 *     sub_18039EF94 @ 0x18039EF94 (sub_18039EF94.c)
 *     sub_18039F048 @ 0x18039F048 (sub_18039F048.c)
 */

__int64 __fastcall sub_18039E560(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax

  if ( *(_DWORD *)(a3 + 12) <= 1u && *(_BYTE *)(a1 + 42) )
  {
    v3 = *(_DWORD *)(a3 + 16);
    if ( v3 == 3 )
    {
      sub_18039F048(a1, a3);
    }
    else if ( *(_BYTE *)(a1 + 116) )
    {
      if ( v3 )
      {
        if ( v3 == 1 )
          sub_18039EED4(a1, a3);
      }
      else
      {
        sub_18039EF94(a1, a3);
      }
    }
  }
  return 0LL;
}
