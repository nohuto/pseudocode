/*
 * XREFs of ?UnboostPriority@CHostExperienceManager@@UEAAJXZ @ 0x180044790
 * Callers:
 *     ?OnPriorityUnboostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180041240 (-OnPriorityUnboostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B5CC4 (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ?get@?$static_lazy@VExperienceHostLogging@@@details@wil@@QEAAPEAVExperienceHostLogging@@P6AXXZ@Z @ 0x1800BB648 (-get@-$static_lazy@VExperienceHostLogging@@@details@wil@@QEAAPEAVExperienceHostLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostExperienceManager::UnboostPriority(CHostExperienceManager *this)
{
  HRESULT v1; // ebx
  unsigned int *p_messageServiceCookieStartReady; // rdi
  unsigned int messageServiceCookieStartReady; // eax
  unsigned int v4; // eax
  HRESULT v5; // eax
  HRESULT v6; // eax
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v8; // rcx
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> > p; // [rsp+38h] [rbp-19h] BYREF
  __int64 v11; // [rsp+40h] [rbp-11h]
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+48h] [rbp-9h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> > *p_p; // [rsp+68h] [rbp+17h]
  int v14; // [rsp+70h] [rbp+1Fh]
  int v15; // [rsp+74h] [rbp+23h]
  unsigned int *v16; // [rsp+78h] [rbp+27h]
  int v17; // [rsp+80h] [rbp+2Fh]
  int v18; // [rsp+84h] [rbp+33h]
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  v11 = -2LL;
  v1 = 0;
  p_messageServiceCookieStartReady = &this->_messageServiceCookieStartReady;
  messageServiceCookieStartReady = this->_messageServiceCookieStartReady;
  if ( messageServiceCookieStartReady )
  {
    v4 = messageServiceCookieStartReady - 1;
    *p_messageServiceCookieStartReady = v4;
    if ( !v4 )
    {
      this = (CHostExperienceManager *)((char *)this + 112);
      if ( this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IHostExperienceManager,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IHostExperienceManager,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > > >,0,0>::Windows::Internal::Shell::Experience::IHostExperienceManager::IInspectable::IUnknown::__vftable )
      {
        p.ptr_ = 0LL;
        v5 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
               (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *)this,
               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> >)&p);
        v1 = v5;
        if ( v5 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xAEu,
            "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
            v5);
        if ( v1 >= 0 )
        {
          v6 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> *))p.ptr_->ptr_[7].__vftable)(p.ptr_);
          v1 = v6;
          if ( v6 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xB1u,
              "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
              v6);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&p);
      }
    }
  }
  m_providerHandle = wil::details::static_lazy<ExperienceHostLogging>::get(
                       (wil::details::static_lazy<ExperienceHostLogging> *)this,
                       lambda_85ce8dc69fb31a5df73cef2b402bbb84_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
  {
    LODWORD(p.ptr_) = v1;
    p_p = &p;
    v14 = 4;
    v15 = 0;
    v16 = p_messageServiceCookieStartReady;
    v17 = 4;
    v18 = 0;
    TlgWrite(v8, &unk_1805A1701, 0LL, 0LL, 4u, &pData);
  }
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xB7u,
      "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v1);
  return (unsigned int)v1;
}
