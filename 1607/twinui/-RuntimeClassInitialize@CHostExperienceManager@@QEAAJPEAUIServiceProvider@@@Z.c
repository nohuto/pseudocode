/*
 * XREFs of ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800DB4B0
 * Callers:
 *     ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1801A1690 (--$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1801120F8 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180112388 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHostExperienceManager::RuntimeClassInitialize(
        CHostExperienceManager *this,
        struct IServiceProvider *a2)
{
  struct IWeakReferenceSource *v4; // rdi
  int v5; // eax
  unsigned int v6; // edi
  char *v7; // r14
  UINT v8; // eax
  __int64 v9; // rdx
  CImmersiveWindowMessageService *v10; // rcx
  unsigned int *v11; // r9
  int (*v12)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  struct IImmersiveWindowMessageNotification *v13; // r8
  int v14; // eax
  UINT v15; // eax
  __int64 v16; // rdx
  CImmersiveWindowMessageService *v17; // rcx
  unsigned int *v18; // r9
  int (*v19)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  struct IImmersiveWindowMessageNotification *v20; // r8
  int v21; // eax
  unsigned int v22; // ebx
  __int64 v24; // rdx
  unsigned __int64 v25; // r9
  signed int LastError; // eax
  __int64 v27; // rdx
  signed int v28; // eax
  int v29; // [rsp+20h] [rbp-60h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v31; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER v32; // [rsp+58h] [rbp-28h] BYREF
  HSTRING v33; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  Microsoft::WRL::ComPtr<IUnknown>::operator=((CPenWorkspaceExperienceManager **)this + 40, this);
  if ( this )
    v4 = (struct IWeakReferenceSource *)((char *)this + 8);
  else
    v4 = 0LL;
  v31 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  v33 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v32,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v5 = CSingleViewShellExperience::RuntimeClassInitialize(
         (CHostExperienceManager *)((char *)this + 104),
         v4,
         a2,
         v33,
         v31);
  v6 = v5;
  v33 = 0LL;
  v31 = 0LL;
  if ( v5 < 0 )
  {
    v24 = 79LL;
LABEL_19:
    v25 = (unsigned int)v5;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      (const char *)v25,
      v29);
    return v6;
  }
  v31 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ShellExperienceHostVS_ccv6fwk6gx0xp!App",
    0x28u,
    0x27u);
  v5 = CSingleViewShellExperience::AddTestAumid((CHostExperienceManager *)((char *)this + 104), v31);
  v6 = v5;
  v31 = 0LL;
  if ( v5 < 0 )
  {
    v24 = 80LL;
    goto LABEL_19;
  }
  *((_DWORD *)this + 43) = 12;
  v7 = (char *)this + 352;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 44);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (char *)this + 352);
  v6 = v5;
  if ( v5 < 0 )
  {
    v24 = 87LL;
    goto LABEL_19;
  }
  v8 = RegisterWindowMessageW(L"HostExperienceManager.StartReadyMessage");
  v9 = v8;
  *((_DWORD *)this + 86) = v8;
  if ( !v8 )
  {
    LastError = GetLastError();
    v22 = LastError;
    if ( LastError > 0 )
      v22 = (unsigned __int16)LastError | 0x80070000;
    if ( (v22 & 0x80000000) == 0 )
      return v22;
    v27 = 93LL;
    goto LABEL_28;
  }
  v10 = *(CImmersiveWindowMessageService **)v7;
  v11 = (unsigned int *)((char *)this + 348);
  v12 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)v7 + 24LL);
  v13 = (CHostExperienceManager *)((char *)this + 24);
  if ( v12 == CImmersiveWindowMessageService::Register )
    v14 = CImmersiveWindowMessageService::Register(v10, v9, v13, v11);
  else
    v14 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))v12)(
            v10,
            v9,
            v13,
            v11);
  v6 = v14;
  if ( v14 < 0 )
  {
    v25 = (unsigned int)v14;
    v24 = 94LL;
    goto LABEL_21;
  }
  v15 = RegisterWindowMessageW(L"HostExperienceManager.ResetActivationTimeoutPolicyMessage");
  v16 = v15;
  *((_DWORD *)this + 22) = v15;
  if ( v15 )
  {
    v17 = *(CImmersiveWindowMessageService **)v7;
    v18 = (unsigned int *)((char *)this + 92);
    v19 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)v7 + 24LL);
    v20 = (CHostExperienceManager *)((char *)this + 24);
    if ( v19 == CImmersiveWindowMessageService::Register )
      v21 = CImmersiveWindowMessageService::Register(v17, v16, v20, v18);
    else
      v21 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))v19)(
              v17,
              v16,
              v20,
              v18);
    v22 = v21;
    if ( v21 >= 0 )
      return 0LL;
    v27 = 100LL;
  }
  else
  {
    v28 = GetLastError();
    v22 = v28;
    if ( v28 > 0 )
      v22 = (unsigned __int16)v28 | 0x80070000;
    if ( (v22 & 0x80000000) == 0 )
      return v22;
    v27 = 99LL;
  }
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v27,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
    (const char *)v22,
    v29);
  return v22;
}
