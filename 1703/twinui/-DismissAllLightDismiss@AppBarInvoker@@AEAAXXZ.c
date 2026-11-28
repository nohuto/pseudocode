/*
 * XREFs of ?DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ @ 0x1802515D8
 * Callers:
 *     ?InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180251A90 (-InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x180251C30 (-StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AppBarInvoker::DismissAllLightDismiss(AppBarInvoker *this)
{
  Microsoft::WRL::ComPtr<ILightDismissProvider> lightDismissProvider; // [rsp+20h] [rbp-78h] BYREF
  tagGUITHREADINFO guiInfo; // [rsp+30h] [rbp-68h] BYREF

  lightDismissProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lightDismissProvider);
  if ( IUnknown_QueryService(
         this->_spunkSite.ptr_,
         &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
         &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
         (void **)&lightDismissProvider.ptr_) >= 0 )
    lightDismissProvider.ptr_->DismissAll(lightDismissProvider.ptr_);
  guiInfo.cbSize = 72;
  memset_0(&guiInfo.flags, 0, 0x44uLL);
  if ( GetGUIThreadInfo(0, &guiInfo) && (guiInfo.flags & 4) != 0 )
    SendNotifyMessageW(guiInfo.hwndMenuOwner, 0x1Fu, 0LL, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lightDismissProvider);
}
