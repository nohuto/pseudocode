/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180020C80
 * Callers:
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_9eea1ab682485fe6fab854c6f01a0ab8__2_1_::Invoke @ 0x1800105D0 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--ITypedEventHandler_Windo_ea_1800105D0.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetViewEventHandle@ComponentUIPlugin@@UEAAJIW4_CUI_VIEW_EVENT_TYPE@@PEAPEAX@Z @ 0x180020890 (-GetViewEventHandle@ComponentUIPlugin@@UEAAJIW4_CUI_VIEW_EVENT_TYPE@@PEAPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800BC9CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018C278 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged(
        ComponentUIPlugin *this,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *clientWindowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *args)
{
  HRESULT v5; // eax
  unsigned int LastError; // ebx
  HRESULT v7; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRetrieveViewCUIEventHandle,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0> *v8; // rcx
  HRESULT (__fastcall *GetViewEventHandle)(IRetrieveViewCUIEventHandle *, unsigned int, _CUI_VIEW_EVENT_TYPE, void **); // rax
  HRESULT ViewEventHandle; // eax
  BOOL v11; // eax
  void *v12; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  unsigned int v15; // edx
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > viewReadyEventHandle; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+40h] [rbp-10h] BYREF
  __int64 v19; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+18h]
  unsigned __int8 isReady; // [rsp+78h] [rbp+28h] BYREF
  unsigned int componentViewInstanceId; // [rsp+88h] [rbp+38h] BYREF

  v19 = -2LL;
  viewWrapper.ptr_ = 0LL;
  v5 = clientWindowState->QueryInterface(
         clientWindowState,
         &GUID_8ab3bd56_9b4a_45da_b2fc_9b9d331c012e,
         (void **)&viewWrapper);
  LastError = v5;
  if ( v5 < 0 )
  {
    v15 = 577;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v5);
    goto LABEL_15;
  }
  v5 = args->get_ReadyForPresentation(args, &isReady);
  LastError = v5;
  if ( v5 < 0 )
  {
    v15 = 580;
    goto LABEL_20;
  }
  if ( !isReady )
  {
LABEL_14:
    LastError = 0;
    goto LABEL_15;
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_cs, &lock);
  v7 = viewWrapper.ptr_->get_ViewInstanceId(viewWrapper.ptr_, &componentViewInstanceId);
  LastError = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x249u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v7);
  }
  else
  {
    viewReadyEventHandle.m_ptr = 0LL;
    v8 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRetrieveViewCUIEventHandle,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0>;
    GetViewEventHandle = this->GetViewEventHandle;
    if ( (char *)GetViewEventHandle == (char *)ComponentUIPlugin::GetViewEventHandle )
      ViewEventHandle = ComponentUIPlugin::GetViewEventHandle(
                          (ComponentUIPlugin *)v8,
                          componentViewInstanceId,
                          VIEW_READY_EVENT,
                          &viewReadyEventHandle.m_ptr);
    else
      ViewEventHandle = GetViewEventHandle(v8, componentViewInstanceId, VIEW_READY_EVENT, &viewReadyEventHandle.m_ptr);
    LastError = ViewEventHandle;
    if ( ViewEventHandle < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x24Du,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        ViewEventHandle);
    }
    else
    {
      if ( viewReadyEventHandle.m_ptr )
      {
        if ( SetEvent(viewReadyEventHandle.m_ptr) )
        {
          if ( !viewReadyEventHandle.m_ptr || (v11 = CloseHandle(viewReadyEventHandle.m_ptr), v12 = retaddr, v11) )
          {
            if ( lock.sync_ )
            {
              LeaveCriticalSection(lock.sync_);
              lock.sync_ = 0LL;
            }
            goto LABEL_14;
          }
        }
        else
        {
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, 0x86Fu, "internal\\sdk\\inc\\wil\\Resource.h");
        }
        wil::details::in1diag3::_FailFast_GetLastError(v12, 0x875u, "internal\\sdk\\inc\\wil\\resource.h");
        __debugbreak();
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x24Eu,
                    "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp");
    }
    if ( viewReadyEventHandle.m_ptr )
      wil::details::CloseHandle(viewReadyEventHandle.m_ptr);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
LABEL_15:
  ptr = viewWrapper.ptr_;
  if ( viewWrapper.ptr_ )
  {
    viewWrapper.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return LastError;
}
