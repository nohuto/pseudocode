/*
 * XREFs of ?HandleHolographicHotkey@BroadcastDVRComponent@@AEAA_NW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801CF16C
 * Callers:
 *     ?OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z @ 0x1800DDD20 (-OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetUserDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAW4UserDisplayContext@1234@@Z @ 0x1801CF08C (-GetUserDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAW4UserDisplayContext@1234@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall BroadcastDVRComponent::HandleHolographicHotkey(BroadcastDVRComponent *this, IMMERSIVE_HOT_KEY_ID ihkid)
{
  HRESULT UserDisplayContext; // eax
  IUnknown **GITSitePtr; // rbx
  HRESULT v6; // eax
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+38h] [rbp+8h]
  IMMERSIVE_HOT_KEY_ID handledByHolographic; // [rsp+48h] [rbp+18h] BYREF
  Windows::Internal::Shell::Holographic::UserDisplayContext displayContext; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Holographic::IHolographicHotKeyHandler> spHolographicHotKeyHandler; // [rsp+58h] [rbp+28h] BYREF

  handledByHolographic = ihkid;
  v8 = -2LL;
  LOBYTE(handledByHolographic) = 0;
  displayContext = Monitor;
  UserDisplayContext = Windows::Internal::Shell::Holographic::GetUserDisplayContext(&displayContext);
  if ( UserDisplayContext >= 0 )
  {
    if ( displayContext == HeadMountedDisplay )
    {
      spHolographicHotKeyHandler.ptr_ = 0LL;
      GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                     &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,
                     (Microsoft::WRL::FtmBase **)&result);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHolographicHotKeyHandler);
      LOBYTE(GITSitePtr) = IUnknown_QueryService(
                             *GITSitePtr,
                             &GUID_40e2a5e3_4191_4768_937b_90416fbe69bd,
                             &GUID_40e2a5e3_4191_4768_937b_90416fbe69bd,
                             (void **)&spHolographicHotKeyHandler.ptr_) >= 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
      if ( (_BYTE)GITSitePtr )
      {
        v6 = spHolographicHotKeyHandler.ptr_->DispatchHotKey(
               spHolographicHotKeyHandler.ptr_,
               StartList,
               (unsigned __int8 *)&handledByHolographic);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xEFAu,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHolographicHotKeyHandler);
    }
    return (_BYTE)handledByHolographic != IHKID_DESKTOP;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xEEBu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      UserDisplayContext);
    return 0;
  }
}
