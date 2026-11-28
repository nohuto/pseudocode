/*
 * XREFs of ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x18009B6E4
 * Callers:
 *     ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180045D64 (-RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18004DB84 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x18009B660 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIE.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@CHostExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180044570 (-QueryInterface@CHostExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180053580 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?InternalRelease@?$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA6D0 (-InternalRelease@-$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
        CShellExperienceManagerFactory *pExperienceManagerFactory,
        Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **ppHostExperiencePriorityManipulator)
{
  HRESULT (__fastcall *v4)(Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *, HSTRING__ *, IInspectable **); // rax
  HRESULT ExperienceManager; // eax
  unsigned int v6; // ebx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  int Interface; // eax
  HRESULT (__fastcall *v9)(IUnknown *, const _GUID *, void **); // rax
  int v10; // eax
  unsigned int v12; // edx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager> hostExperienceManager; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> experience; // [rsp+28h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  v15 = -2LL;
  experience.ptr_ = 0LL;
  v16.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v16,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experience);
  v4 = *(HRESULT (__fastcall **)(Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *, HSTRING__ *, IInspectable **))pExperienceManagerFactory->gap30;
  if ( (char *)v4 == (char *)CShellExperienceManagerFactory::GetExperienceManager )
    ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(
                          pExperienceManagerFactory,
                          v16.hstr_,
                          &experience.ptr_);
  else
    ExperienceManager = v4(
                          (Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *)pExperienceManagerFactory,
                          v16.hstr_,
                          &experience.ptr_);
  v6 = ExperienceManager;
  v16.hstr_ = 0LL;
  if ( ExperienceManager < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x150u,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      ExperienceManager);
    goto LABEL_12;
  }
  hostExperienceManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>::InternalRelease(&hostExperienceManager);
  QueryInterface = experience.ptr_->QueryInterface;
  if ( (char *)QueryInterface == (char *)CHostExperienceManager::QueryInterface )
    Interface = CHostExperienceManager::QueryInterface(
                  (CHostExperienceManager *)experience.ptr_,
                  &GUID_2410129c_64a0_4b85_9e61_12caec38d6ef,
                  (void **)&hostExperienceManager.ptr_);
  else
    Interface = QueryInterface(
                  experience.ptr_,
                  &GUID_2410129c_64a0_4b85_9e61_12caec38d6ef,
                  (void **)&hostExperienceManager.ptr_);
  v6 = Interface;
  if ( Interface < 0 )
  {
    v12 = 338;
LABEL_19:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      v6);
    goto LABEL_11;
  }
  v9 = hostExperienceManager.ptr_->QueryInterface;
  if ( (char *)v9 == (char *)CHostExperienceManager::QueryInterface )
    v10 = CHostExperienceManager::QueryInterface(
            (CHostExperienceManager *)hostExperienceManager.ptr_,
            &GUID_fdae1e57_9570_4461_bab5_532c0f899149,
            (void **)ppHostExperiencePriorityManipulator);
  else
    v10 = v9(
            hostExperienceManager.ptr_,
            &GUID_fdae1e57_9570_4461_bab5_532c0f899149,
            (void **)ppHostExperiencePriorityManipulator);
  v6 = v10;
  if ( v10 < 0 )
  {
    v12 = 339;
    goto LABEL_19;
  }
  v6 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>::InternalRelease(&hostExperienceManager);
LABEL_12:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experience);
  return v6;
}
