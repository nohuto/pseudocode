/*
 * XREFs of ?LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1800F9838
 * Callers:
 *     ?SetConfig@CSwitchItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z @ 0x1800DA050 (-SetConfig@CSwitchItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z.c)
 *     ?SetConfig@CVirtualDesktopItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z @ 0x180324C60 (-SetConfig@CVirtualDesktopItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEBGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1800F9914 (-LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEBGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEX.c)
 *     ?LoadFont@MultitaskingViewUtils@@YA_NAEAUtagLOGFONTW@@IIII@Z @ 0x1800F9A5C (-LoadFont@MultitaskingViewUtils@@YA_NAEAUtagLOGFONTW@@IIII@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

__int64 __fastcall MultitaskingViewUtils::LoadDWriteTextFormat(
        IDWriteFactory *pFactory,
        unsigned int dpi,
        unsigned int fontResourceId,
        unsigned int fontSizeResourceId,
        unsigned int fontWeightResourceId,
        DWRITE_TEXT_ALIGNMENT textAlignment,
        DWRITE_PARAGRAPH_ALIGNMENT paragraphAlignment,
        DWRITE_READING_DIRECTION readingDirection,
        IDWriteTextFormat **ppTextFormat)
{
  HRESULT DWriteTextFormat; // ebx
  unsigned int v15; // edx
  tagLOGFONTW lf; // [rsp+40h] [rbp-98h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+0h]

  *ppTextFormat = 0LL;
  memset_0(&lf, 0, sizeof(lf));
  if ( !MultitaskingViewUtils::LoadFont(&lf, dpi, fontResourceId, fontSizeResourceId, fontWeightResourceId) )
  {
    DWriteTextFormat = -2147418113;
    v15 = 77;
LABEL_6:
    wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\multitaskingview\\lib\\util.h", DWriteTextFormat);
    return (unsigned int)DWriteTextFormat;
  }
  DWriteTextFormat = DWriteUtil::LoadDWriteTextFormat(
                       pFactory,
                       lf.lfFaceName,
                       (DWRITE_FONT_WEIGHT)lf.lfWeight,
                       (float)-lf.lfHeight,
                       textAlignment,
                       paragraphAlignment,
                       readingDirection,
                       ppTextFormat);
  if ( DWriteTextFormat < 0 )
  {
    v15 = 86;
    goto LABEL_6;
  }
  return (unsigned int)DWriteTextFormat;
}
