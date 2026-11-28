/*
 * XREFs of ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18010F698
 * Callers:
 *     ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1801A0634 (--$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Deta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x1800DA8DC (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     ?RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z @ 0x1800F9860 (-RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x1801067C0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18010ADA0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ @ 0x18010F324 (-SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ @ 0x18010F44C (-EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1801120F8 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180112388 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ @ 0x1801A0B58 (-Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CInputDialExperienceManager::RuntimeClassInitialize(
        CInputDialExperienceManager *this,
        struct IServiceProvider *a2)
{
  struct IWeakReferenceSource *v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  char *v7; // r14
  struct IImmersiveSessionIdleNotification *v8; // rdx
  CImmersiveSessionIdleDetector *v9; // rcx
  unsigned int *v10; // r8
  __int64 (__fastcall *v11)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *); // rax
  int v12; // eax
  char *v13; // r14
  struct IImmersiveShellHookNotification *v14; // r9
  CImmersiveShellHookService *v15; // rcx
  __int64 (__fastcall *v16)(CImmersiveShellHookService *, const unsigned __int64 *, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *); // rax
  int v17; // eax
  struct IUnknown *v18; // rdx
  RTL_SRWLOCK *v19; // rcx
  unsigned int *v20; // r8
  __int64 (__fastcall *v21)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *); // rax
  int v22; // eax
  __int64 v23; // rbx
  int HostExperiencePriorityManipulator; // eax
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v25; // r8
  __int64 v26; // rcx
  NTSTATUS v27; // eax
  InputDialCommon::InputDialDeviceObserver *v28; // rax
  InputDialCommon::InputDialDeviceObserver *v29; // rsi
  InputDialCommon::InputDialDeviceObserver *v30; // rbx
  InputDialCommon::InputDialDeviceObserver **v31; // rdi
  InputDialCommon::InputDialDeviceObserver *v32; // rcx
  __int64 v34; // rdx
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // r9
  ExperienceManagerUtils *v38; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v39[2]; // [rsp+40h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-11h] BYREF
  HSTRING v41; // [rsp+68h] [rbp+7h]
  HSTRING_HEADER v42; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING v43; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v39[1] = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x110u,
    "RuntimeClassInitialize");
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 47, (__int64)a2);
  if ( this )
    v4 = (struct IWeakReferenceSource *)((char *)this + 8);
  else
    v4 = 0LL;
  v41 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.InputDial",
    0x2Bu,
    0x2Au);
  v43 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v42,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v5 = CSingleViewShellExperience::RuntimeClassInitialize(
         (CInputDialExperienceManager *)((char *)this + 120),
         v4,
         a2,
         v43,
         v41);
  v6 = v5;
  v43 = 0LL;
  v41 = 0LL;
  if ( v5 < 0 )
  {
    v34 = 280LL;
LABEL_42:
    v35 = (unsigned int)v5;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)v35);
    return v6;
  }
  v7 = (char *)this + 336;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 42);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &IID_IImmersiveSessionIdleDetector,
         &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
         (char *)this + 336);
  v6 = v5;
  if ( v5 < 0 )
  {
    v34 = 284LL;
    goto LABEL_42;
  }
  if ( this )
    v8 = (CInputDialExperienceManager *)((char *)this + 40);
  else
    v8 = 0LL;
  v9 = *(CImmersiveSessionIdleDetector **)v7;
  v10 = (unsigned int *)((char *)this + 344);
  v11 = *(__int64 (__fastcall **)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *))(**(_QWORD **)v7 + 32LL);
  if ( v11 == CImmersiveSessionIdleDetector::Register )
    v12 = CImmersiveSessionIdleDetector::Register(v9, v8, v10);
  else
    v12 = v11(v9, v8, v10);
  v6 = v12;
  if ( v12 < 0 )
  {
    v35 = (unsigned int)v12;
    v34 = 286LL;
    goto LABEL_44;
  }
  v13 = (char *)this + 352;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((char *)this + 352);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (char *)this + 352);
  v6 = v5;
  if ( v5 < 0 )
  {
    v34 = 295LL;
    goto LABEL_42;
  }
  v14 = (CInputDialExperienceManager *)((char *)this + 48);
  v15 = *(CImmersiveShellHookService **)v13;
  v16 = *(__int64 (__fastcall **)(CImmersiveShellHookService *, const unsigned __int64 *, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *))(**(_QWORD **)v13 + 24LL);
  if ( v16 == CImmersiveShellHookService::Register )
    v17 = CImmersiveShellHookService::Register(v15, &qword_180641EA0, 3u, v14, (unsigned int *)this + 90);
  else
    v17 = ((__int64 (__fastcall *)(CImmersiveShellHookService *, const unsigned __int64 *, __int64, struct IImmersiveShellHookNotification *))v16)(
            v15,
            &qword_180641EA0,
            3LL,
            v14);
  v6 = v17;
  if ( v17 < 0 )
  {
    v35 = (unsigned int)v17;
    v34 = 296LL;
    goto LABEL_44;
  }
  v5 = CInputDialExperienceManager::SetUpPreviewTimer(this);
  v6 = v5;
  if ( v5 < 0 )
  {
    v34 = 298LL;
    goto LABEL_42;
  }
  v5 = CInputDialExperienceManager::EnsureInputHostManager(this);
  v6 = v5;
  if ( v5 < 0 )
  {
    v34 = 300LL;
    goto LABEL_42;
  }
  v18 = (struct IUnknown *)((char *)this + 32);
  v19 = (RTL_SRWLOCK *)*((_QWORD *)this + 52);
  v20 = (unsigned int *)((char *)this + 432);
  v21 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *))*((_QWORD *)v19->Ptr + 3);
  if ( v21 == CInputHostLayout::RegisterForIHMChanges )
    v22 = CInputHostLayout::RegisterForIHMChanges(v19, v18, v20);
  else
    v22 = v21(v19, v18, v20);
  v6 = v22;
  if ( v22 < 0 )
  {
    v35 = (unsigned int)v22;
    v34 = 301LL;
    goto LABEL_44;
  }
  v41 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ShellExperienceHostVS_ccv6fwk6gx0xp!App",
    0x28u,
    0x27u);
  v5 = CSingleViewShellExperience::AddTestAumid((CInputDialExperienceManager *)((char *)this + 120), v41);
  v6 = v5;
  v41 = 0LL;
  if ( v5 < 0 )
  {
    v34 = 304LL;
    goto LABEL_42;
  }
  v38 = 0LL;
  v23 = *((_QWORD *)this + 47);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  HostExperiencePriorityManipulator = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, ExperienceManagerUtils **))(*(_QWORD *)v23 + 24LL))(
                                        v23,
                                        &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                        &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                        &v38);
  v6 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v36 = 307LL;
LABEL_61:
    v37 = (unsigned int)HostExperiencePriorityManipulator;
    goto LABEL_62;
  }
  v26 = *((_QWORD *)this + 14);
  if ( v26 )
  {
    *((_QWORD *)this + 14) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        v38,
                                        (void **)this + 14,
                                        v25);
  v6 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v36 = 308LL;
    goto LABEL_61;
  }
  v27 = RtlPublishWnfStateData(WNF_SHEL_RADIALCONTROLLER_EXPERIENCE_RESTART, 0LL, 0LL, 0, 0LL);
  v6 = v27 | 0x10000000;
  if ( v27 < 0 )
  {
    v37 = v6;
    v36 = 310LL;
LABEL_62:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v36,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)v37);
    goto LABEL_37;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x137u,
    "WNF Fired when the Experience for the Input Dial restarts");
  v28 = (InputDialCommon::InputDialDeviceObserver *)operator new(0x18uLL);
  v29 = v28;
  v39[0] = v28;
  if ( v28 )
  {
    *(_DWORD *)v28 = 0;
    *((_QWORD *)v28 + 1) = 0LL;
    *((_QWORD *)v28 + 2) = (char *)this + 88;
  }
  else
  {
    v29 = 0LL;
  }
  v30 = v29;
  v39[0] = v29;
  v31 = (InputDialCommon::InputDialDeviceObserver **)((char *)this + 552);
  if ( v31 != v39 )
  {
    v30 = 0LL;
    v39[0] = 0LL;
    v32 = *v31;
    if ( v29 != *v31 )
    {
      if ( v32 )
        operator delete(v32);
      *v31 = v29;
    }
  }
  if ( v30 )
    operator delete(v30);
  if ( !*v31 )
  {
    v6 = -2147024882;
    v37 = 2147942414LL;
    v36 = 314LL;
    goto LABEL_62;
  }
  HostExperiencePriorityManipulator = InputDialCommon::InputDialDeviceObserver::Setup(*v31);
  v6 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v36 = 316LL;
    goto LABEL_61;
  }
  v6 = 0;
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  return v6;
}
