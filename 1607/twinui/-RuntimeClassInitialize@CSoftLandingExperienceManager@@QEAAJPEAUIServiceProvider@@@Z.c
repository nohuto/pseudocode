/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800DC580
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1801A12C0 (--$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@De.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x1800DA4E4 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIE.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1801120F8 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180112388 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSoftLandingExperienceManager::RuntimeClassInitialize(
        char *CallbackContext,
        struct IServiceProvider *this)
{
  struct IWeakReferenceSource *v4; // rdi
  CSingleViewShellExperience *v5; // r15
  int v6; // eax
  unsigned int v7; // edi
  char *v8; // r14
  struct IImmersiveWindowMessageNotification *v9; // r8
  CImmersiveWindowMessageService *v10; // rcx
  unsigned int *v11; // r9
  int (*v12)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v13; // eax
  NTSTATUS v14; // eax
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v15; // r8
  __int64 v16; // rcx
  int HostExperiencePriorityManipulator; // eax
  unsigned int v18; // ebx
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  int CallbackContexta; // [rsp+28h] [rbp-39h]
  int CallbackContextb; // [rsp+28h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-11h] BYREF
  HSTRING v26; // [rsp+68h] [rbp+7h]
  HSTRING_HEADER v27; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING v28; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  if ( CallbackContext )
    v4 = (struct IWeakReferenceSource *)(CallbackContext + 16);
  else
    v4 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.SoftLanding",
    0x2Du,
    0x2Cu);
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v27,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v5 = (CSingleViewShellExperience *)(CallbackContext + 104);
  v6 = CSingleViewShellExperience::RuntimeClassInitialize(
         (CSingleViewShellExperience *)(CallbackContext + 104),
         v4,
         this,
         v28,
         v26);
  v7 = v6;
  v28 = 0LL;
  v26 = 0LL;
  if ( v6 < 0 )
  {
    v20 = 224LL;
LABEL_19:
    v21 = (unsigned int)v6;
    goto LABEL_21;
  }
  v8 = CallbackContext + 392;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)CallbackContext + 49);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))this->QueryService)(
         this,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         CallbackContext + 392);
  v7 = v6;
  if ( v6 < 0 )
  {
    v20 = 228LL;
    goto LABEL_19;
  }
  if ( CallbackContext )
    v9 = (struct IImmersiveWindowMessageNotification *)(CallbackContext + 56);
  else
    v9 = 0LL;
  v10 = *(CImmersiveWindowMessageService **)v8;
  v11 = (unsigned int *)(CallbackContext + 388);
  v12 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)v8 + 24LL);
  if ( v12 == CImmersiveWindowMessageService::Register )
    v13 = CImmersiveWindowMessageService::Register(v10, 0, v9, v11);
  else
    v13 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, _QWORD, struct IImmersiveWindowMessageNotification *, unsigned int *))v12)(
            v10,
            0LL,
            v9,
            v11);
  v7 = v13;
  if ( v13 < 0 )
  {
    v21 = (unsigned int)v13;
    v20 = 230LL;
  }
  else
  {
    v14 = RtlSubscribeWnfStateChangeNotification(
            (PVOID *)CallbackContext + 41,
            WNF_SHEL_LOGON_COMPLETE,
            0,
            CSoftLandingExperienceManager::ShellReadyCallback,
            CallbackContext,
            0LL,
            0,
            1u);
    v7 = v14 | 0x10000000;
    if ( v14 >= 0 )
    {
      v16 = *((_QWORD *)CallbackContext + 12);
      if ( v16 )
      {
        *((_QWORD *)CallbackContext + 12) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                            (ExperienceManagerUtils *)this,
                                            (struct IServiceProvider *)CallbackContext + 12,
                                            v15);
      v18 = HostExperiencePriorityManipulator;
      if ( HostExperiencePriorityManipulator < 0 )
      {
        v22 = 234LL;
      }
      else
      {
        v26 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"ShellExperienceHostVS_ccv6fwk6gx0xp!App",
          0x28u,
          0x27u);
        HostExperiencePriorityManipulator = CSingleViewShellExperience::AddTestAumid(v5, v26);
        v18 = HostExperiencePriorityManipulator;
        v26 = 0LL;
        if ( HostExperiencePriorityManipulator >= 0 )
          return v18;
        v22 = 236LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)HostExperiencePriorityManipulator,
        CallbackContextb);
      return v18;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x191,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)v7,
      CallbackContextb);
    v21 = v7;
    v20 = 232LL;
  }
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)v21,
    CallbackContexta);
  return v7;
}
