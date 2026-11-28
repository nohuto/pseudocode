/*
 * XREFs of ?OnDismiss@CSharePickerExperienceManager@@UEAAJXZ @ 0x18026CF80
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18001950C (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x18026E234 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePickerExperienceManager::OnDismiss(
        CSharePickerExperienceManager *this,
        __int64 a2,
        Microsoft::WRL::Details::Dummy a3)
{
  __int64 v4; // rax
  HRESULT v5; // eax
  char v6; // al
  HRESULT v7; // eax
  unsigned int v8; // ebx
  Microsoft::WRL::Wrappers::HStringReference v10; // [rsp+48h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v10,
    (const wchar_t **)&SharePickerExperienceEvents::PlayHideAnimation,
    a3);
  v5 = ExperienceManagerUtils::RaiseReactivatedEvent(
         (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->m_viewExperience._aumid.hstr_,
         this->m_viewExperience._token.value,
         *(HSTRING *)&this->m_messageServiceCookie.m_cookie,
         this->m_viewExperience._args.hstr_,
         *(HSTRING *)(v4 + 24),
         0LL,
         0LL);
  if ( v5 >= 0 )
  {
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x108u,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v5);
    v6 = 1;
  }
  if ( !v6 )
    return 0LL;
  if ( !this->m_viewExperience._aumid.hstr_ )
    return 0LL;
  v7 = CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)((char *)this - 16));
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x10Du,
    "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    v7);
  return v8;
}
