/*
 * XREFs of ?LoadFont@MultitaskingViewUtils@@YA_NAEAUtagLOGFONTW@@IIII@Z @ 0x1800E5568
 * Callers:
 *     ?LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1800E5344 (-LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

char __fastcall MultitaskingViewUtils::LoadFont(
        tagLOGFONTW *lf,
        int dpi,
        UINT uIDFont,
        UINT uIDFontSize,
        UINT uIDFontWeight)
{
  int v8; // eax
  int v9; // eax
  WCHAR szBuffer[12]; // [rsp+20h] [rbp-38h] BYREF

  lf->lfQuality = 5;
  if ( LoadStringW((HINSTANCE)&LInf, uIDFont, lf->lfFaceName, 32) <= 0 )
    return 0;
  memset(szBuffer, 0, 20);
  if ( LoadStringW((HINSTANCE)&LInf, uIDFontSize, szBuffer, 10) <= 0 )
    return 0;
  v8 = wcstol(szBuffer, 0LL, 10);
  if ( !v8 )
    return 0;
  lf->lfHeight = -MulDiv(v8, dpi, 72);
  if ( LoadStringW((HINSTANCE)&LInf, uIDFontWeight, szBuffer, 10) <= 0 )
    return 0;
  v9 = wcstol(szBuffer, 0LL, 10);
  if ( !v9 )
    return 0;
  lf->lfWeight = v9;
  return 1;
}
