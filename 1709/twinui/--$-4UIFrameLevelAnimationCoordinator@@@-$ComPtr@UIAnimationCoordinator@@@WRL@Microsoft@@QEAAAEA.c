/*
 * XREFs of ??$?4UIFrameLevelAnimationCoordinator@@@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIFrameLevelAnimationCoordinator@@@12@@Z @ 0x180160B50
 * Callers:
 *     ?AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800C8320 (-AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x1802EDC24 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802EDF4C (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x1802EEB34 (-_Reinvoke@CAllUpViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

Microsoft::WRL::ComPtr<IAnimationCoordinator> *__fastcall Microsoft::WRL::ComPtr<IAnimationCoordinator>::operator=<IFrameLevelAnimationCoordinator>(
        Microsoft::WRL::ComPtr<IAnimationCoordinator> *this,
        const Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator> *other)
{
  IAppLayoutItem *ptr; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v5; // [rsp+30h] [rbp+8h] BYREF

  v5.ptr_ = (IAppLayoutItem *)other->ptr_;
  ptr = v5.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
  v5.ptr_ = (IAppLayoutItem *)this->ptr_;
  this->ptr_ = (IAnimationCoordinator *)ptr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v5);
  return this;
}
