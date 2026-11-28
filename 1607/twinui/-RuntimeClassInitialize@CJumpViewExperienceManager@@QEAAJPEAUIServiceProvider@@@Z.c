/*
 * XREFs of ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800E1954
 * Callers:
 *     ??$MakeAndInitialize@VCJumpViewExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1801A13E0 (--$MakeAndInitialize@VCJumpViewExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Detai.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800743B0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x1800DA8DC (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     ?RegisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJPEAUIApplicationTargetingChanges@@PEAK@Z @ 0x1800E38F0 (-RegisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJPEAUIApplicationTargetingChanges.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1801120F8 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180112388 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CJumpViewExperienceManager::RuntimeClassInitialize(
        CJumpViewExperienceManager *this,
        struct IServiceProvider *a2)
{
  struct IWeakReferenceSource *v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  struct IApplicationTargetingChanges *v8; // rdx
  unsigned int *v9; // r8
  __int64 (__fastcall *v10)(CApplicationTargetingTracker *__hidden, struct IApplicationTargetingChanges *, unsigned int *); // rax
  int v11; // eax
  char *v12; // r14
  struct IUnknown *v13; // rdx
  CImmersiveMonitorManager *v14; // rcx
  unsigned int *v15; // r8
  __int64 (__fastcall *v16)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *); // rax
  int v17; // eax
  char *v18; // r14
  struct IImmersiveWindowMessageNotification *v19; // r8
  CImmersiveWindowMessageService *v20; // rcx
  unsigned int *v21; // r9
  int (*v22)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v23; // eax
  int HostExperiencePriorityManipulator; // eax
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v25; // r8
  __int64 v26; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  unsigned __int64 v30; // r9
  __int64 v31; // rdx
  int v32; // [rsp+28h] [rbp-29h]
  ExperienceManagerUtils *v33; // [rsp+38h] [rbp-19h] BYREF
  CApplicationTargetingTracker *v34[2]; // [rsp+40h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-1h] BYREF
  HSTRING v36; // [rsp+68h] [rbp+17h]
  HSTRING_HEADER v37; // [rsp+70h] [rbp+1Fh] BYREF
  HSTRING v38; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v34[1] = (CApplicationTargetingTracker *)-2LL;
  if ( this )
    v4 = (struct IWeakReferenceSource *)((char *)this + 8);
  else
    v4 = 0LL;
  v36 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.JumpView",
    0x2Au,
    0x29u);
  v38 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v37,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v5 = CSingleViewShellExperience::RuntimeClassInitialize(
         (CJumpViewExperienceManager *)((char *)this + 128),
         v4,
         a2,
         v38,
         v36);
  v6 = v5;
  v38 = 0LL;
  v36 = 0LL;
  if ( v5 < 0 )
  {
    v28 = 184LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)v5,
      v32);
    return v6;
  }
  v36 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ShellCommonExperienceHostVS_ccv6fwk6gx0xp!App",
    0x2Eu,
    0x2Du);
  v5 = CSingleViewShellExperience::AddTestAumid((CJumpViewExperienceManager *)((char *)this + 128), v36);
  v6 = v5;
  v36 = 0LL;
  if ( v5 < 0 )
  {
    v28 = 185LL;
    goto LABEL_29;
  }
  *((_DWORD *)this + 49) = *((_DWORD *)this + 120);
  v34[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CApplicationTargetingTracker **))a2->QueryService)(
         a2,
         &IID_IActiveZBandNotificationForMonitorService,
         &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
         v34);
  v6 = v7;
  if ( v7 < 0 )
  {
    v29 = 189LL;
LABEL_40:
    v30 = (unsigned int)v7;
    goto LABEL_41;
  }
  v8 = (CJumpViewExperienceManager *)((char *)this + 32);
  v9 = (unsigned int *)((char *)this + 392);
  v10 = *(__int64 (__fastcall **)(CApplicationTargetingTracker *__hidden, struct IApplicationTargetingChanges *, unsigned int *))(*(_QWORD *)v34[0] + 24LL);
  if ( v10 == CApplicationTargetingTracker::RegisterForTargetingChanges )
    v11 = CApplicationTargetingTracker::RegisterForTargetingChanges(v34[0], v8, v9);
  else
    v11 = v10(v34[0], v8, v9);
  v6 = v11;
  if ( v11 < 0 )
  {
    v30 = (unsigned int)v11;
    v29 = 190LL;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)v30,
      v32);
    goto LABEL_24;
  }
  v12 = (char *)this + 368;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 46);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         (char *)this + 368);
  v6 = v7;
  if ( v7 < 0 )
  {
    v29 = 192LL;
    goto LABEL_40;
  }
  v13 = (struct IUnknown *)((char *)this + 16);
  v14 = *(CImmersiveMonitorManager **)v12;
  v15 = (unsigned int *)((char *)this + 384);
  v16 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *))(**(_QWORD **)v12 + 24LL);
  if ( v16 == CImmersiveMonitorManager::Register )
    v17 = CImmersiveMonitorManager::Register(v14, v13, v15);
  else
    v17 = v16(v14, v13, v15);
  v6 = v17;
  if ( v17 < 0 )
  {
    v30 = (unsigned int)v17;
    v29 = 193LL;
    goto LABEL_41;
  }
  v18 = (char *)this + 376;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 47);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (char *)this + 376);
  v6 = v7;
  if ( v7 < 0 )
  {
    v29 = 195LL;
    goto LABEL_40;
  }
  v19 = (CJumpViewExperienceManager *)((char *)this + 40);
  v20 = *(CImmersiveWindowMessageService **)v18;
  v21 = (unsigned int *)((char *)this + 388);
  v22 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)v18 + 24LL);
  if ( v22 == CImmersiveWindowMessageService::Register )
    v23 = CImmersiveWindowMessageService::Register(v20, 0, v19, v21);
  else
    v23 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, _QWORD, struct IImmersiveWindowMessageNotification *, unsigned int *))v22)(
            v20,
            0LL,
            v19,
            v21);
  v6 = v23;
  if ( v23 < 0 )
  {
    v30 = (unsigned int)v23;
    v29 = 196LL;
    goto LABEL_41;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 45);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &IID_IRealmActivationHistory,
         &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
         (char *)this + 360);
  v6 = v7;
  if ( v7 < 0 )
  {
    v29 = 198LL;
    goto LABEL_40;
  }
  v33 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  HostExperiencePriorityManipulator = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, ExperienceManagerUtils **))a2->QueryService)(
                                        a2,
                                        &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                        &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                        &v33);
  v6 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v31 = 201LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)HostExperiencePriorityManipulator,
      v32);
    goto LABEL_23;
  }
  v26 = *((_QWORD *)this + 15);
  if ( v26 )
  {
    *((_QWORD *)this + 15) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        v33,
                                        (void **)this + 15,
                                        v25);
  v6 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v31 = 203LL;
    goto LABEL_44;
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 44, (__int64)a2);
  v6 = 0;
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
  return v6;
}
