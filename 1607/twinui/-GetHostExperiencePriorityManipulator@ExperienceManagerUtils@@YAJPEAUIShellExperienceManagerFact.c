/*
 * XREFs of ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x1800DA8DC
 * Callers:
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x1800DA4E4 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIE.c)
 *     ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800E1954 (-RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18010F698 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DAC60 (-InternalRelease@-$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@CHostExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DAFF0 (-QueryInterface@CHostExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801154B0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
        ExperienceManagerUtils *this,
        void **a2,
        struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **a3)
{
  int (*v5)(CShellExperienceManagerFactory *__hidden, HSTRING, struct IInspectable **); // rax
  int ExperienceManager; // eax
  unsigned int v7; // ebx
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *v10)(CHostExperienceManager *__hidden, const struct _GUID *, void **); // rax
  int v11; // eax
  __int64 v13; // rdx
  CHostExperienceManager *v14; // [rsp+20h] [rbp-40h] BYREF
  struct IInspectable *v15[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING v17; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v15[1] = (struct IInspectable *)-2LL;
  v15[0] = 0LL;
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v15);
  v5 = *(int (**)(CShellExperienceManagerFactory *__hidden, HSTRING, struct IInspectable **))(*(_QWORD *)this + 48LL);
  if ( v5 == CShellExperienceManagerFactory::GetExperienceManager )
    ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(this, v17, v15);
  else
    ExperienceManager = ((__int64 (__fastcall *)(ExperienceManagerUtils *, HSTRING, struct IInspectable **))v5)(
                          this,
                          v17,
                          v15);
  v7 = ExperienceManager;
  v17 = 0LL;
  if ( ExperienceManager < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14A,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)ExperienceManager,
      (int)v14);
    goto LABEL_12;
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>::InternalRelease(&v14);
  QueryInterface = v15[0]->lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CHostExperienceManager::QueryInterface )
    Interface = CHostExperienceManager::QueryInterface(
                  (CHostExperienceManager *)v15[0],
                  &GUID_2410129c_64a0_4b85_9e61_12caec38d6ef,
                  (void **)&v14);
  else
    Interface = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, CHostExperienceManager **))QueryInterface)(
                  v15[0],
                  &GUID_2410129c_64a0_4b85_9e61_12caec38d6ef,
                  &v14);
  v7 = Interface;
  if ( Interface < 0 )
  {
    v13 = 332LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)v7,
      (int)v14);
    goto LABEL_11;
  }
  v10 = **(__int64 (__fastcall ***)(CHostExperienceManager *__hidden, const struct _GUID *, void **))v14;
  if ( v10 == CHostExperienceManager::QueryInterface )
    v11 = CHostExperienceManager::QueryInterface(v14, &GUID_fdae1e57_9570_4461_bab5_532c0f899149, a2);
  else
    v11 = v10(v14, &GUID_fdae1e57_9570_4461_bab5_532c0f899149, a2);
  v7 = v11;
  if ( v11 < 0 )
  {
    v13 = 333LL;
    goto LABEL_19;
  }
  v7 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>::InternalRelease(&v14);
LABEL_12:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v15);
  return v7;
}
