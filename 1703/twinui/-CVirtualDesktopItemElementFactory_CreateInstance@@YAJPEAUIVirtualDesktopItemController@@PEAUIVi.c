/*
 * XREFs of ?CVirtualDesktopItemElementFactory_CreateInstance@@YAJPEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@W4CloseButtonVisibility@@AEBU_GUID@@PEAPEAX@Z @ 0x1803244A8
 * Callers:
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18031B19C (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopItemElementFactory@@V1@AEAPEAUIVirtualDesktopItemController@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAW4CloseButtonVisibility@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopItemElementFactory@@AEAPEAUIVirtualDesktopItemController@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAW4CloseButtonVisibility@@@Z @ 0x180323E88 (--$MakeAndInitialize@VCVirtualDesktopItemElementFactory@@V1@AEAPEAUIVirtualDesktopItemController.c)
 */

__int64 __fastcall CVirtualDesktopItemElementFactory_CreateInstance(
        IVirtualDesktopItemController *pController,
        IVirtualDesktopThumbnailWindowFilter *pVirtualDesktopThumbnailFilter,
        CloseButtonVisibility closeButtonVisibility,
        const _GUID *ppv,
        void **pController_0)
{
  void **v5; // rdi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  IVirtualDesktopItemController *arg1; // [rsp+40h] [rbp+8h] BYREF
  IVirtualDesktopThumbnailWindowFilter *arg2; // [rsp+48h] [rbp+10h] BYREF
  CloseButtonVisibility arg3; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<CVirtualDesktopItemElementFactory> spThis; // [rsp+58h] [rbp+20h] BYREF

  arg3 = closeButtonVisibility;
  arg2 = pVirtualDesktopThumbnailFilter;
  arg1 = pController;
  v5 = pController_0;
  spThis.ptr_ = 0LL;
  *pController_0 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopItemElementFactory,CVirtualDesktopItemElementFactory,IVirtualDesktopItemController * &,IVirtualDesktopThumbnailWindowFilter * &,enum CloseButtonVisibility &>(
         &spThis.ptr_,
         (IAppLayoutItem **)&arg1,
         (IAppLayoutItem **)&arg2,
         &arg3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = spThis.ptr_->QueryInterface(spThis.ptr_, &GUID_82b7143b_aba8_4328_9998_e9637a486468, v5);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xB2u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
        v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB1u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
      v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThis);
  return v7;
}
