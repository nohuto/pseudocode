/*
 * XREFs of ?RuntimeClassInitialize@CExpansionExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18009B988
 * Callers:
 *     ??$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18009C7FC (--$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Deta.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180047838 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExpansionExperienceManager::RuntimeClassInitialize(
        CExpansionExperienceManager *this,
        IServiceProvider *serviceProvider)
{
  Microsoft::WRL::Details::Dummy v4; // r8
  __int64 v5; // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::Wrappers::HStringReference experience; // [rsp+38h] [rbp-50h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v10; // [rsp+58h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  experience.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &experience,
    L"Windows.Internal.ShellExperience.Expansion",
    0x2Bu,
    0x2Au);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v10,
    (const wchar_t **)&c_SpotlightExperienceHostAppId,
    v4);
  v6 = CSingleViewShellExperience::RuntimeClassInitialize(
         &this->_viewExperience,
         (IWeakReferenceSource *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::Nil> >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         serviceProvider,
         *(Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization **)(v5 + 24),
         experience.hstr_);
  v7 = v6;
  v10.hstr_ = 0LL;
  experience.hstr_ = 0LL;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x20u,
      "shell\\twinui\\experiencemanagers\\lib\\expansionexperiencemanager.cpp",
      v6);
  return v7;
}
