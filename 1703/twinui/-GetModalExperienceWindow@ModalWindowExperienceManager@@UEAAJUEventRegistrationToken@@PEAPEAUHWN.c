/*
 * XREFs of ?GetModalExperienceWindow@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEAPEAUHWND__@@1@Z @ 0x180303D60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x18030A41C (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalWindowExperienceManager::GetModalExperienceWindow(
        ModalWindowExperienceManager *this,
        EventRegistrationToken token,
        HWND__ **pHostedWindow,
        HWND__ **pFrameWindow)
{
  _RTL_CRITICAL_SECTION *p_marshaller; // r14
  HRESULT ViewInfoByToken; // eax
  unsigned int v9; // ebx
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  std::shared_ptr<ViewInfoAuto> viewInfo; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<IApplicationFrame> appFrame; // [rsp+70h] [rbp+30h] BYREF
  EventRegistrationToken experienceToken; // [rsp+78h] [rbp+38h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+80h] [rbp+40h]

  experienceToken.value = token.value;
  if ( pHostedWindow )
    *pHostedWindow = 0LL;
  if ( pFrameWindow )
    *pFrameWindow = 0LL;
  viewInfo = 0LL;
  p_marshaller = (_RTL_CRITICAL_SECTION *)&this->marshaller_;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->marshaller_);
  lock.m_ptr = p_marshaller;
  ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken(
                      (ModalWindowExperienceManager *)((char *)this - 96),
                      &experienceToken,
                      &viewInfo);
  v9 = ViewInfoByToken;
  if ( ViewInfoByToken < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x41Fu,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      ViewInfoByToken);
    goto LABEL_18;
  }
  appFrame.ptr_ = 0LL;
  ptr = viewInfo._Ptr->appFrameWrapper.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appFrame);
  v11 = ptr->GetFrame(ptr, &appFrame.ptr_);
  v9 = v11;
  if ( v11 >= 0 )
  {
    if ( pHostedWindow && (v11 = appFrame.ptr_->GetPresentedWindow(appFrame.ptr_, pHostedWindow), v9 = v11, v11 < 0) )
    {
      v12 = 1062;
    }
    else
    {
      if ( !pFrameWindow || (v11 = appFrame.ptr_->GetFrameWindow(appFrame.ptr_, pFrameWindow), v9 = v11, v11 >= 0) )
      {
        v9 = 0;
        goto LABEL_17;
      }
      v12 = 1067;
    }
  }
  else
  {
    v12 = 1058;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v11);
LABEL_17:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appFrame);
LABEL_18:
  if ( p_marshaller )
    LeaveCriticalSection(p_marshaller);
  if ( viewInfo._Rep )
    std::_Ref_count_base::_Decref(viewInfo._Rep);
  return v9;
}
