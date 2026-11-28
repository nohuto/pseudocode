/*
 * XREFs of ??$?4UIWICBitmapFlipRotator@@@?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIWICBitmapFlipRotator@@@12@@Z @ 0x180189DFC
 * Callers:
 *     ?AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800E42F0 (-AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x18031AE64 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18031B19C (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x18031BD84 (-_Reinvoke@CAllUpViewHost@@AEAAJXZ.c)
 *     ?GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBitmapSource@@@Z @ 0x180371CE4 (-GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBit.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

Microsoft::WRL::ComPtr<IWICBitmapSource> *__fastcall Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=<IWICBitmapFlipRotator>(
        Microsoft::WRL::ComPtr<IWICBitmapSource> *this,
        const Microsoft::WRL::ComPtr<IWICBitmapFlipRotator> *other)
{
  IAppLayoutItem *ptr; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v5; // [rsp+30h] [rbp+8h] BYREF

  v5.ptr_ = (IAppLayoutItem *)other->ptr_;
  ptr = v5.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
  v5.ptr_ = (IAppLayoutItem *)this->ptr_;
  this->ptr_ = (IWICBitmapSource *)ptr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v5);
  return this;
}
