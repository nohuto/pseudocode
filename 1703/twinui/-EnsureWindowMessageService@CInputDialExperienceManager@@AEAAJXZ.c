/*
 * XREFs of ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ @ 0x18004D950
 * Callers:
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18004D66C (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x18004D814 (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInputDialExperienceManager::EnsureWindowMessageService(CInputDialExperienceManager *this)
{
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> *p_windowMessageService; // rsi
  IServiceProvider *ptr; // rbx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_windowMessageService = &this->_windowMessageService;
  if ( this->_windowMessageService.ptr_ )
    return 0LL;
  ptr = this->_serviceProvider.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_windowMessageService);
  v4 = ptr->QueryService(
         ptr,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&p_windowMessageService->ptr_);
  v5 = v4;
  if ( v4 >= 0 )
  {
    this->_windowMessageServiceCallbackCookies._Mylast = this->_windowMessageServiceCallbackCookies._Myfirst;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x267u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v4);
  return v5;
}
