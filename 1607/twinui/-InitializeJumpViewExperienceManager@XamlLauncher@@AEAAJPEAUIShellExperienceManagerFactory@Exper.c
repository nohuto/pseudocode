/*
 * XREFs of ?InitializeJumpViewExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800FD0B4
 * Callers:
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ @ 0x1800FD1B0 (-PerformDelayedInitialization@XamlLauncher@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@CJumpViewExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E1E80 (-QueryInterface@CJumpViewExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801154B0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncher::InitializeJumpViewExperienceManager(
        XamlLauncher *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *a2)
{
  int (*v4)(CShellExperienceManagerFactory *__hidden, HSTRING, struct IInspectable **); // rax
  int ExperienceManager; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  void **v8; // r8
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rax
  int Interface; // eax
  __int64 v12; // rdx
  struct IInspectable *v13; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  HSTRING v15; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CTaskWindow **)&v13);
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.JumpView",
    0x2Au,
    0x29u);
  v4 = *(int (**)(CShellExperienceManagerFactory *__hidden, HSTRING, struct IInspectable **))(*(_QWORD *)a2 + 48LL);
  if ( v4 == CShellExperienceManagerFactory::GetExperienceManager )
    ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(a2, v15, &v13);
  else
    ExperienceManager = ((__int64 (__fastcall *)(struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *, HSTRING, struct IInspectable **))v4)(
                          a2,
                          v15,
                          &v13);
  v6 = ExperienceManager;
  if ( ExperienceManager < 0 )
  {
    v12 = 577LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)v6,
      (int)v13);
    goto LABEL_10;
  }
  v7 = *((_QWORD *)this + 13);
  if ( v7 )
  {
    *((_QWORD *)this + 13) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = (void **)((char *)this + 104);
  QueryInterface = v13->lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CJumpViewExperienceManager::QueryInterface )
    Interface = CJumpViewExperienceManager::QueryInterface(
                  (CJumpViewExperienceManager *)v13,
                  &GUID_58a98b87_ed3c_4e12_b5df_c72bf4470aee,
                  v8);
  else
    Interface = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, void **))QueryInterface)(
                  v13,
                  &GUID_58a98b87_ed3c_4e12_b5df_c72bf4470aee,
                  v8);
  v6 = Interface;
  if ( Interface < 0 )
  {
    v12 = 578LL;
    goto LABEL_15;
  }
  v6 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CTaskWindow **)&v13);
  return v6;
}
