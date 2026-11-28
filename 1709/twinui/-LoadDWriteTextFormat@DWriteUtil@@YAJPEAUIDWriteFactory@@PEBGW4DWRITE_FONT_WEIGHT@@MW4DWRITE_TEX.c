/*
 * XREFs of ?LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEBGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1800E5420
 * Callers:
 *     ?SetConfig@CSwitchItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z @ 0x1800D3100 (-SetConfig@CSwitchItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z.c)
 *     ?RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800D70B4 (-RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMet.c)
 *     ?LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1800E5344 (-LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@.c)
 *     ?SetConfig@CVirtualDesktopItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z @ 0x1802F7DB0 (-SetConfig@CVirtualDesktopItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DWriteUtil::LoadDWriteTextFormat(
        IDWriteFactory *pFactory,
        const wchar_t *fontFaceName,
        unsigned int fontWeight,
        float fontHeight,
        unsigned int textAlignment,
        unsigned int paragraphAlignment,
        unsigned int readingDirection,
        IDWriteTextFormat **ppTextFormat)
{
  IDWriteTextFormat **v8; // r14
  HRESULT v12; // eax
  unsigned int v13; // ebx
  unsigned int v15; // edx
  void *retaddr; // [rsp+68h] [rbp+0h]

  v8 = ppTextFormat;
  ppTextFormat = 0LL;
  *v8 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ppTextFormat);
  v12 = ((__int64 (__fastcall *)(IDWriteFactory *, const wchar_t *, _QWORD, _QWORD, _DWORD, int, _DWORD, const unsigned __int16 *, IDWriteTextFormat ***))pFactory->CreateTextFormat)(
          pFactory,
          fontFaceName,
          0LL,
          fontWeight,
          0,
          5,
          LODWORD(fontHeight),
          pszStatus,
          &ppTextFormat);
  v13 = v12;
  if ( v12 < 0 )
  {
    v15 = 32;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v15, "Shell\\inc\\dwriteutil.h", v12);
    goto LABEL_6;
  }
  v12 = ((__int64 (__fastcall *)(IDWriteTextFormat **, _QWORD))(*ppTextFormat)[3].__vftable)(
          ppTextFormat,
          textAlignment);
  v13 = v12;
  if ( v12 < 0 )
  {
    v15 = 33;
    goto LABEL_11;
  }
  v12 = ((__int64 (__fastcall *)(IDWriteTextFormat **, _QWORD))(*ppTextFormat)[4].__vftable)(
          ppTextFormat,
          paragraphAlignment);
  v13 = v12;
  if ( v12 < 0 )
  {
    v15 = 34;
    goto LABEL_11;
  }
  v12 = ((__int64 (__fastcall *)(IDWriteTextFormat **, _QWORD))(*ppTextFormat)[6].__vftable)(
          ppTextFormat,
          readingDirection);
  v13 = v12;
  if ( v12 < 0 )
  {
    v15 = 35;
    goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&ppTextFormat);
  v13 = 0;
  *v8 = (IDWriteTextFormat *)ppTextFormat;
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ppTextFormat);
  return v13;
}
