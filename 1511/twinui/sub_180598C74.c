/*
 * XREFs of sub_180598C74 @ 0x180598C74
 * Callers:
 *     sub_180599770 @ 0x180599770 (sub_180599770.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_180598C74(int *a1, HBITMAP *a2)
{
  HDC hdcSrc; // rbp
  signed __int32 v5; // esi
  HDC CompatibleDC; // rbx
  int v7; // r12d
  int cy; // r13d
  HBITMAP CompatibleBitmap; // rdi
  HBITMAP v10; // rax
  HGDIOBJ h; // [rsp+88h] [rbp+10h]

  *a2 = 0LL;
  hdcSrc = GetDC(0LL);
  if ( !hdcSrc )
  {
    v5 = sub_1800B1F90();
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  CompatibleDC = CreateCompatibleDC(hdcSrc);
  if ( CompatibleDC || (v5 = sub_1800B1F90(), v5 >= 0) )
  {
    v7 = a1[2] - *a1;
    cy = a1[3] - a1[1];
    CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v7, cy);
    if ( CompatibleBitmap || (v5 = sub_1800B1F90(), v5 >= 0) )
    {
      h = SelectObject(CompatibleDC, CompatibleBitmap);
      if ( BitBlt(CompatibleDC, 0, 0, v7, cy, hdcSrc, *a1, a1[1], 0xCC0020u) )
      {
        v5 = 0;
      }
      else
      {
        v5 = sub_1800B1F90();
        if ( v5 < 0 )
          goto LABEL_11;
      }
      v10 = CompatibleBitmap;
      CompatibleBitmap = 0LL;
      *a2 = v10;
LABEL_11:
      SelectObject(CompatibleDC, h);
      if ( CompatibleBitmap )
        DeleteObject(CompatibleBitmap);
    }
  }
  ReleaseDC(0LL, hdcSrc);
  if ( CompatibleDC )
    DeleteDC(CompatibleDC);
  return (unsigned int)v5;
}
