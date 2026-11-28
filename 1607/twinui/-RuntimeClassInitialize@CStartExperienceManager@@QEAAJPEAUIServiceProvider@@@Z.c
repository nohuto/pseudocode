/*
 * XREFs of ?RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800FC33C
 * Callers:
 *     ??$MakeAndInitialize@VCStartExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1801A0D40 (--$MakeAndInitialize@VCStartExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x1800DA4E4 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIE.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1801120F8 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180112388 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Initialize@TDLCrashDetector@@QEAAJPEAUITDLCrashCallback@@@Z @ 0x18019BC18 (-Initialize@TDLCrashDetector@@QEAAJPEAUITDLCrashCallback@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStartExperienceManager::RuntimeClassInitialize(
        CStartExperienceManager *this,
        struct IServiceProvider *a2)
{
  struct IWeakReferenceSource *v4; // rbx
  int HostExperiencePriorityManipulator; // eax
  unsigned int v6; // esi
  int v7; // eax
  char *v8; // r12
  CImmersiveWindowMessageService *v9; // rcx
  unsigned int *v10; // r9
  int (*v11)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  struct IImmersiveWindowMessageNotification *v12; // r8
  int v13; // eax
  CImmersiveWindowMessageService *v14; // rcx
  unsigned int *v15; // r9
  int (*v16)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  struct IImmersiveWindowMessageNotification *v17; // r8
  int v18; // eax
  CImmersiveWindowMessageService *v19; // rcx
  unsigned int *v20; // r9
  int (*v21)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  struct IImmersiveWindowMessageNotification *v22; // r8
  int v23; // eax
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v27; // eax
  unsigned int v28; // edi
  __int64 v30; // rdx
  unsigned __int64 v31; // r9
  int v32; // [rsp+20h] [rbp-60h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v34; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER v35; // [rsp+58h] [rbp-28h] BYREF
  HSTRING v36; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( this )
    v4 = (struct IWeakReferenceSource *)((char *)this + 24);
  else
    v4 = 0LL;
  v34 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.StartMenu",
    0x2Bu,
    0x2Au);
  v36 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v35,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  HostExperiencePriorityManipulator = CSingleViewShellExperience::RuntimeClassInitialize(
                                        (CStartExperienceManager *)((char *)this + 304),
                                        v4,
                                        a2,
                                        v36,
                                        v34);
  v6 = HostExperiencePriorityManipulator;
  v36 = 0LL;
  v34 = 0LL;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v30 = 213LL;
LABEL_28:
    v31 = (unsigned int)HostExperiencePriorityManipulator;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)v31,
      v32);
    return v6;
  }
  v34 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ShellCommonExperienceHostVS_ccv6fwk6gx0xp!App",
    0x2Eu,
    0x2Du);
  HostExperiencePriorityManipulator = CSingleViewShellExperience::AddTestAumid(
                                        (CStartExperienceManager *)((char *)this + 304),
                                        v34);
  v6 = HostExperiencePriorityManipulator;
  v34 = 0LL;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v30 = 214LL;
    goto LABEL_28;
  }
  *((_DWORD *)this + 93) = 6;
  v7 = TDLCrashDetector::Initialize((CStartExperienceManager *)((char *)this + 624), (char *)this + 40);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v7,
      v32);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 65, (__int64)a2);
  v8 = (char *)this + 544;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 68);
  HostExperiencePriorityManipulator = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                                        a2,
                                        &IID_IImmersiveWindowMessageService,
                                        &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                                        (char *)this + 544);
  v6 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v30 = 222LL;
    goto LABEL_28;
  }
  v9 = *(CImmersiveWindowMessageService **)v8;
  v10 = (unsigned int *)((char *)this + 528);
  v11 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)v8 + 24LL);
  v12 = (CStartExperienceManager *)((char *)this + 48);
  if ( v11 == CImmersiveWindowMessageService::Register )
    v13 = CImmersiveWindowMessageService::Register(v9, 0x1Au, v12, v10);
  else
    v13 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))v11)(
            v9,
            26LL,
            v12,
            v10);
  v6 = v13;
  if ( v13 < 0 )
  {
    v31 = (unsigned int)v13;
    v30 = 223LL;
    goto LABEL_30;
  }
  v14 = *(CImmersiveWindowMessageService **)v8;
  v15 = (unsigned int *)((char *)this + 532);
  v16 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)v8 + 24LL);
  v17 = (CStartExperienceManager *)((char *)this + 48);
  if ( v16 == CImmersiveWindowMessageService::Register )
    v18 = CImmersiveWindowMessageService::Register(v14, 0x401u, v17, v15);
  else
    v18 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))v16)(
            v14,
            1025LL,
            v17,
            v15);
  v6 = v18;
  if ( v18 < 0 )
  {
    v31 = (unsigned int)v18;
    v30 = 224LL;
    goto LABEL_30;
  }
  v19 = *(CImmersiveWindowMessageService **)v8;
  v20 = (unsigned int *)((char *)this + 536);
  v21 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)v8 + 24LL);
  v22 = (CStartExperienceManager *)((char *)this + 48);
  if ( v21 == CImmersiveWindowMessageService::Register )
    v23 = CImmersiveWindowMessageService::Register(v19, 0x31Eu, v22, v20);
  else
    v23 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))v21)(
            v19,
            798LL,
            v22,
            v20);
  v6 = v23;
  if ( v23 < 0 )
  {
    v31 = (unsigned int)v23;
    v30 = 225LL;
    goto LABEL_30;
  }
  v25 = *((_QWORD *)this + 37);
  if ( v25 )
  {
    *((_QWORD *)this + 37) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        (ExperienceManagerUtils *)a2,
                                        (struct IServiceProvider *)this + 37,
                                        v24);
  v6 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v30 = 227LL;
    goto LABEL_28;
  }
  v26 = *((_QWORD *)this + 69);
  if ( v26 )
  {
    *((_QWORD *)this + 69) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  v27 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
          a2,
          &SID_TransitionCoordinator,
          &GUID_b1bed1ae_63da_4687_8063_c89ec276d28a,
          (char *)this + 552);
  v28 = v27;
  if ( v27 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE4,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)(unsigned int)v27,
    v32);
  return v28;
}
