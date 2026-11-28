/*
 * XREFs of ?RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ @ 0x180030D78
 * Callers:
 *     ??$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180031278 (--$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OOBEExperienceManager::RuntimeClassInitialize(OOBEExperienceManager *this)
{
  Microsoft::WRL::Wrappers::Event *p_m_quitEvent; // rbx
  HANDLE EventW; // rdi
  HRESULT v4; // eax
  unsigned int v5; // ebx
  int LastError; // eax
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  p_m_quitEvent = &this->m_quitEvent;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  if ( EventW != this->m_quitEvent.handle_ )
  {
    if ( this->m_quitEvent.handle_ )
    {
      if ( !p_m_quitEvent->InternalClose(&this->m_quitEvent) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        RaiseException(LastError, 1u, 0, 0LL);
        JUMPOUT(0x1801457C7LL);
      }
      this->m_quitEvent.handle_ = 0LL;
    }
    this->m_quitEvent.handle_ = EventW;
  }
  prgServices.punk = 0LL;
  prgServices.guidService = GUID_ef7bed12_9337_4a18_ab1b_63f9639eac49;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  v4 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
         &prgServices,
         1u);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x69u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v4);
  return v5;
}
