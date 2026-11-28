/*
 * XREFs of sub_1802D7C00 @ 0x1802D7C00
 * Callers:
 *     sub_18004E4C4 @ 0x18004E4C4 (sub_18004E4C4.c)
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 *     sub_1802DB580 @ 0x1802DB580 (sub_1802DB580.c)
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 *     sub_1802E040C @ 0x1802E040C (sub_1802E040C.c)
 *     sub_1803075C4 @ 0x1803075C4 (sub_1803075C4.c)
 *     sub_1803A2290 @ 0x1803A2290 (sub_1803A2290.c)
 *     sub_1803ADE60 @ 0x1803ADE60 (sub_1803ADE60.c)
 *     sub_1803C0AF8 @ 0x1803C0AF8 (sub_1803C0AF8.c)
 *     sub_1803C0F68 @ 0x1803C0F68 (sub_1803C0F68.c)
 * Callees:
 *     sub_1801EFEA0 @ 0x1801EFEA0 (sub_1801EFEA0.c)
 *     sub_180264D50 @ 0x180264D50 (sub_180264D50.c)
 *     sub_180264E58 @ 0x180264E58 (sub_180264E58.c)
 */

__int64 __fastcall sub_1802D7C00(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  int v3; // edi
  void **v7; // rcx

  v3 = 0;
  if ( a2 )
  {
    sub_180264E58(a1);
    v3 = sub_180264D50(v7, (unsigned __int64)v7[1] + a3);
    if ( v3 >= 0 )
    {
      sub_1801EFEA0((_WORD *)(*a1 + 2LL * a1[1]), a3 + 1, a2, a3);
      a1[1] += a3;
    }
  }
  return (unsigned int)v3;
}
