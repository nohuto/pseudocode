/*
 * XREFs of ?Initialize@?$CWeakRefSource@VCVirtualDesktopBarElement@@@WeakReference@@QEAAJPEAVCVirtualDesktopBarElement@@@Z @ 0x1803038A0
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x180301C2C (-RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geo.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@6PEAUISwitchThumbnailFactory@@@Z @ 0x1803039FC (-RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButto.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VCVirtualDesktopItemElement@@@WeakReference@@V12@AEAPEAVCVirtualDesktopItemElement@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VCVirtualDesktopItemElement@@@WeakReference@@AEAPEAVCVirtualDesktopItemElement@@@Z @ 0x180302B94 (--$MakeAndInitialize@V-$CWeakReference@VCVirtualDesktopItemElement@@@WeakReference@@V12@AEAPEAVC.c)
 */

__int64 __fastcall WeakReference::CWeakRefSource<CVirtualDesktopBarElement>::Initialize(
        WeakReference::CWeakRefSource<CVirtualDesktopItemElement> *this,
        CScrollButtonContainer *pRef)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  CScrollButtonContainer *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = pRef;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<CVirtualDesktopItemElement>,WeakReference::CWeakReference<CVirtualDesktopItemElement>,CVirtualDesktopItemElement * &>(
         (WeakReference::CWeakReference<CScrollButtonContainer> **)this,
         &v7);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x31u, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", v3);
  return v4;
}
