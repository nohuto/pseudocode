/*
 * XREFs of sub_18003A030 @ 0x18003A030
 * Callers:
 *     sub_180039DB8 @ 0x180039DB8 (sub_180039DB8.c)
 *     sub_180506F60 @ 0x180506F60 (sub_180506F60.c)
 * Callees:
 *     sub_18003A060 @ 0x18003A060 (sub_18003A060.c)
 */

__int64 __fastcall sub_18003A030(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v4; // eax
  _DWORD *v5; // r11
  int v7; // eax

  *a4 = 0;
  v4 = sub_18003A060(a1, a2, a3) - 1;
  if ( v4 )
  {
    v7 = v4 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
        *v5 = 2;
    }
    else
    {
      *v5 = 1;
    }
  }
  else
  {
    *v5 = 3;
  }
  return 0LL;
}
