/*
 * XREFs of CalcBitsOffsetInDIB @ 0x180387C10
 * Callers:
 *     ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180387110 (-CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?CalcBitmapSize@@YAKPEBUtagBITMAPINFO@@@Z @ 0x180386964 (-CalcBitmapSize@@YAKPEBUtagBITMAPINFO@@@Z.c)
 */

__int64 __fastcall CalcBitsOffsetInDIB(struct tagBITMAPINFO *a1, unsigned int a2)
{
  __int64 v2; // rbx
  DWORD biClrUsed; // r8d
  WORD biBitCount; // cx
  __int64 v6; // rsi
  __int64 v7; // r11

  v2 = 0LL;
  if ( a1 && a2 >= 0x2C )
  {
    biClrUsed = a1->bmiHeader.biClrUsed;
    if ( !biClrUsed )
    {
      biBitCount = a1->bmiHeader.biBitCount;
      if ( biBitCount <= 8u )
        biClrUsed = 1 << biBitCount;
    }
    if ( ((a1->bmiHeader.biBitCount - 16) & 0xFFEF) == 0 && a1->bmiHeader.biCompression == 3 )
      biClrUsed = 3;
    v6 = 4 * biClrUsed;
    if ( v6 + (unsigned __int64)(unsigned int)CalcBitmapSize(a1) + 40 <= a2 )
      return v6 + v7 + 40;
  }
  return v2;
}
