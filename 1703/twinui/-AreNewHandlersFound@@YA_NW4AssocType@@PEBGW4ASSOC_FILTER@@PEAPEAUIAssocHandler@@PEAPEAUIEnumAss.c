/*
 * XREFs of ?AreNewHandlersFound@@YA_NW4AssocType@@PEBGW4ASSOC_FILTER@@PEAPEAUIAssocHandler@@PEAPEAUIEnumAssocHandlers@@@Z @ 0x180190BA0
 * Callers:
 *     ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x180191980 (-s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_.c)
 *     ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAAJPEBG0PEAPEAUIShellItem@@@Z @ 0x1801C8F5C (-GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAAJPEBG0PEAPEAUIShellIte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssocHandlerPromptCount@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerPromptCount@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019020C (--$As@UIAssocHandlerPromptCount@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 */

char __fastcall AreNewHandlersFound(
        AssocType extOrProtocol,
        const wchar_t *assocType,
        ASSOC_FILTER a3,
        IAssocHandler **additionalAssocFilters,
        IEnumAssocHandlers **firstNewHandler)
{
  char v6; // di
  IEnumAssocHandlers **v7; // rbx
  bool v8; // bl
  Microsoft::WRL::ComPtr<IAssocHandlerPromptCount> assocHandlerPromptCount; // [rsp+30h] [rbp-30h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > uiName; // [rsp+38h] [rbp-28h] BYREF
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *p_uiName; // [rsp+40h] [rbp-20h]
  wchar_t *ptr; // [rsp+48h] [rbp-18h] BYREF
  char v14; // [rsp+50h] [rbp-10h]
  Microsoft::WRL::ComPtr<IAssocHandler> handler; // [rsp+88h] [rbp+28h] BYREF

  firstNewHandler = 0LL;
  handler.ptr_ = 0LL;
  v6 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&firstNewHandler);
  if ( (int)SHAssocEnumHandlersForProtocolByApplicationInternal(
              assocType,
              4096LL,
              &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
              &firstNewHandler) >= 0 )
  {
    do
    {
      v7 = firstNewHandler;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handler);
      if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers **, __int64, Microsoft::WRL::ComPtr<IAssocHandler> *))(*v7)[3].__vftable)(
             v7,
             1LL,
             &handler) )
      {
        break;
      }
      uiName.m_ptr = 0LL;
      ptr = 0LL;
      p_uiName = &uiName;
      v14 = 1;
      v8 = handler.ptr_->GetUIName(handler.ptr_, &ptr) >= 0;
      if ( v14 )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          p_uiName,
          ptr);
      if ( v8 )
      {
        v6 = 1;
      }
      else
      {
        assocHandlerPromptCount.ptr_ = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerPromptCount>(
                    &handler,
                    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAssocHandlerPromptCount> >)&assocHandlerPromptCount) >= 0 )
          assocHandlerPromptCount.ptr_->UpdatePromptCount(
            assocHandlerPromptCount.ptr_,
            ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR_CLEAR);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocHandlerPromptCount);
      }
      if ( uiName.m_ptr )
        CoTaskMemFree(uiName.m_ptr);
    }
    while ( !v6 );
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handler);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&firstNewHandler);
  return v6;
}
