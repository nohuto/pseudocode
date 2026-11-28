/*
 * XREFs of sub_1803612D4 @ 0x1803612D4
 * Callers:
 *     sub_180360810 @ 0x180360810 (sub_180360810.c)
 *     sub_180360890 @ 0x180360890 (sub_180360890.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 */

__int64 __fastcall sub_1803612D4(
        _DWORD *a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        int a5,
        int a6,
        unsigned int a7,
        int a8,
        __int64 a9)
{
  int v12; // ecx

  if ( (unsigned int)(a3 - 1) > 5 || a4 > 4 || a6 < 80 || a8 < 80 && a8 || a7 > 2 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v12 = sub_1800C58B0((__int64)(a1 + 26), a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v12 >= 0 )
    {
      if ( a9 )
        v12 = sub_1800C58B0((__int64)(a1 + 38), a9, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v12 >= 0 )
      {
        a1[8] = a5;
        a1[6] = a3;
        a1[7] = a4;
        a1[9] = a6;
        a1[10] = a7;
        a1[11] = a8;
      }
    }
  }
  return (unsigned int)v12;
}
