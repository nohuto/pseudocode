/*
 * XREFs of ?RuntimeClassInitialize@CCortanaExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800F8160
 * Callers:
 *     ??$MakeAndInitialize@VCCortanaExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1801A1010 (--$MakeAndInitialize@VCCortanaExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Detail.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?UpdateFromCurrentWNFState@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F4D8C (-UpdateFromCurrentWNFState@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?SubscribeToWNF@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F4E98 (-SubscribeToWNF@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x1801067C0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1801120F8 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180112388 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18011240C (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCortanaExperienceManager::RuntimeClassInitialize(
        char *CallbackContext,
        struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  char *v6; // rsi
  CImmersiveWindowMessageService *v7; // rcx
  unsigned int *v8; // r9
  int (*v9)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  struct IImmersiveWindowMessageNotification *v10; // r8
  int v11; // eax
  unsigned int v12; // r14d
  CImmersiveWindowMessageService *v13; // rcx
  unsigned int *v14; // r9
  int (*v15)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  struct IImmersiveWindowMessageNotification *v16; // r8
  int v17; // eax
  CImmersiveWindowMessageService *v18; // rcx
  unsigned int *v19; // r9
  int (*v20)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  struct IImmersiveWindowMessageNotification *v21; // r8
  int v22; // eax
  UINT v23; // eax
  __int64 v24; // rdx
  CImmersiveWindowMessageService *v25; // rcx
  unsigned int *v26; // r9
  int (*v27)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  struct IImmersiveWindowMessageNotification *v28; // r8
  int v29; // eax
  UINT v30; // eax
  const char *v31; // r9
  __int64 v32; // rdx
  CImmersiveWindowMessageService *v33; // rcx
  unsigned int *v34; // r9
  int (*v35)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  struct IImmersiveWindowMessageNotification *v36; // r8
  int v37; // eax
  char *v38; // rsi
  struct IImmersiveSessionIdleNotification *v39; // rdx
  CImmersiveSessionIdleDetector *v40; // rcx
  unsigned int *v41; // r8
  __int64 (__fastcall *v42)(CImmersiveSessionIdleDetector *__hidden, struct IImmersiveSessionIdleNotification *, unsigned int *); // rax
  int v43; // eax
  __int64 v45; // rdx
  unsigned __int64 v46; // r9
  __int64 v47; // rdx
  signed int LastError; // eax
  int v49; // [rsp+20h] [rbp-60h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v51; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER v52; // [rsp+58h] [rbp-28h] BYREF
  HSTRING v53; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  CallbackContext[851] = IsPPIEdition();
  v51 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Cortana",
    0x29u,
    0x28u);
  v53 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v52,
    (PCWSTR)L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI",
    0x32u,
    0x31u);
  v4 = CSingleViewShellExperience::RuntimeClassInitialize(
         (CSingleViewShellExperience *)(CallbackContext + 448),
         (struct IWeakReferenceSource *)CallbackContext + 1,
         a2,
         v53,
         v51);
  v5 = v4;
  v53 = 0LL;
  v51 = 0LL;
  if ( v4 < 0 )
  {
    v45 = 908LL;
LABEL_34:
    v46 = (unsigned int)v4;
    goto LABEL_36;
  }
  v51 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.Cortana_8wekyb3d8bbwe!CortanaUI",
    0x2Au,
    0x29u);
  v4 = CSingleViewShellExperience::AddTestAumid((CSingleViewShellExperience *)(CallbackContext + 448), v51);
  v5 = v4;
  v51 = 0LL;
  if ( v4 < 0 )
  {
    v45 = 911LL;
    goto LABEL_34;
  }
  *((_DWORD *)CallbackContext + 129) = *((_DWORD *)CallbackContext + 111);
  if ( CallbackContext[851] )
  {
    *((_DWORD *)CallbackContext + 195) = 1138098176;
    *((_DWORD *)CallbackContext + 196) = 1140195328;
  }
  else
  {
    *((_DWORD *)CallbackContext + 195) = 1134559232;
    *((_DWORD *)CallbackContext + 196) = 1143209984;
  }
  v51 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"StartMode=Proactive", 0x14u, 0x13u);
  v4 = CSingleViewShellExperience::SetArgs((CSingleViewShellExperience *)(CallbackContext + 448), v51);
  v5 = v4;
  v51 = 0LL;
  if ( v4 < 0 )
  {
    v45 = 930LL;
    goto LABEL_34;
  }
  v6 = CallbackContext + 888;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)CallbackContext + 111);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         CallbackContext + 888);
  v5 = v4;
  if ( v4 < 0 )
  {
    v45 = 938LL;
    goto LABEL_34;
  }
  v7 = *(CImmersiveWindowMessageService **)v6;
  v8 = (unsigned int *)(CallbackContext + 864);
  v9 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)v6 + 24LL);
  v10 = (struct IImmersiveWindowMessageNotification *)(CallbackContext + 32);
  if ( v9 == CImmersiveWindowMessageService::Register )
    v11 = CImmersiveWindowMessageService::Register(v7, 0, v10, v8);
  else
    v11 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, _QWORD, struct IImmersiveWindowMessageNotification *, unsigned int *))v9)(
            v7,
            0LL,
            v10,
            v8);
  v12 = v11;
  if ( v11 < 0 )
  {
    v47 = 939LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v47,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v12,
      v49);
    return v12;
  }
  v13 = *(CImmersiveWindowMessageService **)v6;
  v14 = (unsigned int *)(CallbackContext + 868);
  v15 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)v6 + 24LL);
  v16 = (struct IImmersiveWindowMessageNotification *)(CallbackContext + 32);
  if ( v15 == CImmersiveWindowMessageService::Register )
    v17 = CImmersiveWindowMessageService::Register(v13, 0x1Au, v16, v14);
  else
    v17 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))v15)(
            v13,
            26LL,
            v16,
            v14);
  v12 = v17;
  if ( v17 < 0 )
  {
    v47 = 940LL;
    goto LABEL_45;
  }
  v18 = *(CImmersiveWindowMessageService **)v6;
  v19 = (unsigned int *)(CallbackContext + 872);
  v20 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)v6 + 24LL);
  v21 = (struct IImmersiveWindowMessageNotification *)(CallbackContext + 32);
  if ( v20 == CImmersiveWindowMessageService::Register )
    v22 = CImmersiveWindowMessageService::Register(v18, 0x401u, v21, v19);
  else
    v22 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))v20)(
            v18,
            1025LL,
            v21,
            v19);
  v12 = v22;
  if ( v22 < 0 )
  {
    v47 = 941LL;
    goto LABEL_45;
  }
  v23 = RegisterWindowMessageW(L"CortanaExperienceManager.ResetActivationTimeoutPolicyMessage");
  v24 = v23;
  *((_DWORD *)CallbackContext + 224) = v23;
  if ( !v23 )
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    if ( (v5 & 0x80000000) == 0 )
      return v5;
    v46 = v5;
    v45 = 943LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v45,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v46,
      v49);
    return v5;
  }
  v25 = *(CImmersiveWindowMessageService **)v6;
  v26 = (unsigned int *)(CallbackContext + 900);
  v27 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)v6 + 24LL);
  v28 = (struct IImmersiveWindowMessageNotification *)(CallbackContext + 32);
  if ( v27 == CImmersiveWindowMessageService::Register )
    v29 = CImmersiveWindowMessageService::Register(v25, v24, v28, v26);
  else
    v29 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))v27)(
            v25,
            v24,
            v28,
            v26);
  v12 = v29;
  if ( v29 < 0 )
  {
    v47 = 944LL;
    goto LABEL_45;
  }
  v30 = RegisterWindowMessageW(L"CortanaExperienceManager.DeferredSuspensionMessage");
  v32 = v30;
  *((_DWORD *)CallbackContext + 228) = v30;
  if ( v30 )
  {
    v33 = *(CImmersiveWindowMessageService **)v6;
    v34 = (unsigned int *)(CallbackContext + 916);
    v35 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)v6 + 24LL);
    v36 = (struct IImmersiveWindowMessageNotification *)(CallbackContext + 32);
    if ( v35 == CImmersiveWindowMessageService::Register )
      v37 = CImmersiveWindowMessageService::Register(v33, v32, v36, v34);
    else
      v37 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))v35)(
              v33,
              v32,
              v36,
              v34);
    v5 = v37;
    if ( v37 < 0 )
    {
      v46 = (unsigned int)v37;
      v45 = 947LL;
      goto LABEL_36;
    }
    v38 = CallbackContext + 928;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)CallbackContext + 116);
    v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
           a2,
           &IID_IImmersiveSessionIdleDetector,
           &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
           CallbackContext + 928);
    v5 = v4;
    if ( v4 < 0 )
    {
      v45 = 950LL;
    }
    else
    {
      v39 = (struct IImmersiveSessionIdleNotification *)(CallbackContext + 24);
      v40 = *(CImmersiveSessionIdleDetector **)v38;
      v41 = (unsigned int *)(CallbackContext + 936);
      v42 = *(__int64 (__fastcall **)(CImmersiveSessionIdleDetector *__hidden, struct IImmersiveSessionIdleNotification *, unsigned int *))(**(_QWORD **)v38 + 32LL);
      if ( v42 == CImmersiveSessionIdleDetector::Register )
        v43 = CImmersiveSessionIdleDetector::Register(v40, v39, v41);
      else
        v43 = v42(v40, v39, v41);
      v5 = v43;
      if ( v43 < 0 )
      {
        v46 = (unsigned int)v43;
        v45 = 951LL;
        goto LABEL_36;
      }
      Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)CallbackContext + 93, (__int64)a2);
      v4 = CCortanaExperienceManager::SubscribeToWNF((PVOID *)CallbackContext);
      v5 = v4;
      if ( v4 < 0 )
      {
        v45 = 957LL;
      }
      else
      {
        v4 = CCortanaExperienceManager::UpdateFromCurrentWNFState(CallbackContext);
        v5 = v4;
        if ( v4 >= 0 )
          return 0LL;
        v45 = 958LL;
      }
    }
    goto LABEL_34;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x3B2,
           (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
           v31);
}
