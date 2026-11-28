/*
 * XREFs of ?RuntimeClassInitialize@CApplicationManager@@QEAAJXZ @ 0x18007AF78
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18019B174 (--$MakeAndInitialize@VCApplicationManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?_CloakRogueWindow@CApplicationManager@@AEAAXPEAUHWND__@@@Z @ 0x180076F64 (-_CloakRogueWindow@CApplicationManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ @ 0x18007AA5C (-_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ.c)
 *     ?GetWindow@CIAMSpecialWindowBase@@UEBAPEAUHWND__@@XZ @ 0x1800BF590 (-GetWindow@CIAMSpecialWindowBase@@UEBAPEAUHWND__@@XZ.c)
 *     ?InitializePrivilegedOperationsForIam@PrivilegedOperationsService@@QEAAJPEAUIPrivilegedOperationsConsumer@@@Z @ 0x1800D072C (-InitializePrivilegedOperationsForIam@PrivilegedOperationsService@@QEAAJPEAUIPrivilegedOperation.c)
 *     ??0CIAMGlobals@@QEAA@XZ @ 0x1800F44B8 (--0CIAMGlobals@@QEAA@XZ.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180139088 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?s_CreateInstance@CIAMSpecialWindow@@SAJQEBUSPECIAL_WINDOW_INIT_DATA@@AEBU_GUID@@PEAPEAX@Z @ 0x1801828BC (-s_CreateInstance@CIAMSpecialWindow@@SAJQEBUSPECIAL_WINDOW_INIT_DATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::RuntimeClassInitialize(IUnknown *punkSite)
{
  CIAMGlobals *v2; // rax
  __int64 v3; // r9
  RTL_SRWLOCK *v4; // rax
  PrivilegedOperationsService *v5; // rcx
  __int64 v6; // r9
  struct IPrivilegedOperationsConsumer *v7; // rdx
  __int64 v8; // r9
  __int64 v9; // r9
  const struct _GUID *v10; // rdx
  __int64 v11; // r9
  IUnknown *v12; // rax
  CIAMSpecialWindowBase **v13; // rdi
  IUnknown_vtbl *v14; // rcx
  __int64 v15; // r9
  HWND (__fastcall *v16)(CIAMSpecialWindowBase *__hidden); // rax
  HWND v17; // rax
  CApplicationManager *v18; // rcx
  HWND v19; // rdi
  IUnknown_vtbl *v20; // rax
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // r9
  _QWORD v25[2]; // [rsp+38h] [rbp-18h] BYREF
  int v26; // [rsp+48h] [rbp-8h]
  CIAMGlobals *v27; // [rsp+78h] [rbp+28h] BYREF

  v2 = (CIAMGlobals *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v27 = v2;
  if ( v2 )
    v4 = (RTL_SRWLOCK *)CIAMGlobals::CIAMGlobals(v2);
  else
    v4 = 0LL;
  CApplicationManagerUtility::g_pIAMGlobals = v4;
  LODWORD(v27) = v4 == 0LL ? 0x8007000E : 0;
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v27,
         L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
         (const unsigned __int16 *)0x108B,
         v3,
         0LL) )
  {
    v7 = (struct IPrivilegedOperationsConsumer *)&punkSite[34];
    if ( !punkSite )
      v7 = 0LL;
    LODWORD(v27) = PrivilegedOperationsService::InitializePrivilegedOperationsForIam(v5, v7);
    CRVPrivate::_VerifyCriticalResult(
      (CRVPrivate *)&v27,
      L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const unsigned __int16 *)0x108E,
      v8,
      0LL);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v27,
         L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
         (const unsigned __int16 *)0x1091,
         v6,
         0LL) )
  {
    LODWORD(v27) = CObjectWithThreadUseDetection::InitApartmentId((CObjectWithThreadUseDetection *)&punkSite[41]);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v27,
         L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
         (const unsigned __int16 *)0x1099,
         v9,
         0LL) )
  {
    v12 = punkSite + 20;
    if ( !punkSite )
      v12 = 0LL;
    v25[0] = L"ApplicationManager_DesktopShellWindow";
    v25[1] = v12;
    v26 = 1;
    v13 = (CIAMSpecialWindowBase **)&punkSite[86];
    v14 = punkSite[86].__vftable;
    if ( v14 )
    {
      *v13 = 0LL;
      (*((void (__fastcall **)(IUnknown_vtbl *))v14->QueryInterface + 2))(v14);
    }
    LODWORD(v27) = CIAMSpecialWindow::s_CreateInstance(
                     (const struct SPECIAL_WINDOW_INIT_DATA *const)v25,
                     v10,
                     (void **)&punkSite[86].__vftable);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v27,
           L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
           (const unsigned __int16 *)0x10A8,
           v15,
           0LL) )
    {
      v16 = *(HWND (__fastcall **)(CIAMSpecialWindowBase *__hidden))(*(_QWORD *)*v13 + 24LL);
      v17 = v16 == CIAMSpecialWindowBase::GetWindow
          ? CIAMSpecialWindowBase::GetWindow(*v13)
          : (HWND)((__int64 (*)(void))v16)();
      v19 = v17;
      CApplicationManager::_CloakRogueWindow(v18, v17);
      v20 = (IUnknown_vtbl *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v27 = (CIAMGlobals *)v20;
      if ( v20 )
      {
        LODWORD(v20->QueryInterface) = 1;
        v20->AddRef = 0LL;
        v20->Release = (ULONG (__cdecl *)(IUnknown *__hidden))v19;
        v20[1].QueryInterface = 0LL;
        v20[1].AddRef = 0LL;
        v20[1].Release = 0LL;
        v20[2].QueryInterface = 0LL;
        LODWORD(v20[2].AddRef) = 0;
      }
      else
      {
        v20 = 0LL;
      }
      punkSite[90].__vftable = v20;
      LODWORD(v27) = v20 == 0LL ? 0x8007000E : 0;
      if ( CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&v27,
             L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
             (const unsigned __int16 *)0x10B1,
             v21,
             0LL) )
      {
        CApplicationManager::_uMsgWindowServiceRegister = RegisterWindowMessageW(L"WindowServiceRegistered");
        if ( CApplicationManager::_uMsgWindowServiceRegister )
        {
          CApplicationManager::_uMsgWindowServiceUnregister = RegisterWindowMessageW(L"WindowServiceUnregistered");
          if ( CApplicationManager::_uMsgWindowServiceUnregister )
          {
            ChangeWindowMessageFilterEx(v19, CApplicationManager::_uMsgWindowServiceRegister, 1u, 0LL);
            ChangeWindowMessageFilterEx(v19, CApplicationManager::_uMsgWindowServiceUnregister, 1u, 0LL);
          }
        }
        SetPropW(v19, L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
      }
    }
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v27,
         L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
         (const unsigned __int16 *)0x10D1,
         v11,
         0LL) )
  {
    LODWORD(v27) = CApplicationManager::_InitializeIAMSubcomponents(punkSite);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v27,
         L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
         (const unsigned __int16 *)0x10D7,
         v22,
         0LL) )
  {
    if ( (dword_180787AD0 & 1) == 0 )
    {
      dword_180787AD0 |= 1u;
      xmmword_180786B40 = IID_IImmersiveApplicationManager;
      qword_180786B50 = 0LL;
      qword_180786B58 = 0LL;
      xmmword_180786B60 = *(_OWORD *)&SID_ImmersiveApplicationArrayService.Revision;
      qword_180786B70 = 0LL;
      qword_180786B78 = 0LL;
      xmmword_180786B80 = (__int128)IID_IImmersiveApplicationNotificationService;
      qword_180786B90 = 0LL;
      qword_180786B98 = 0LL;
      xmmword_180786BA0 = (__int128)IID_IRequestTrustedComponentForegroundControlInitialization;
      qword_180786BB0 = 0LL;
      qword_180786BB8 = 0LL;
      xmmword_180786BC0 = (__int128)IID_IImmersiveApplicationVisibilityOverride;
      qword_180786BD0 = 0LL;
      qword_180786BD8 = 0LL;
      xmmword_180786BE0 = (__int128)IID_IAppSwitchingTestability;
      qword_180786BF0 = 0LL;
      qword_180786BF8 = 0LL;
      xmmword_180786C00 = xmmword_18067B3B0;
      qword_180786C10 = 0LL;
      qword_180786C18 = 0LL;
      xmmword_180786C20 = xmmword_18067B3C0;
      qword_180786C30 = 0LL;
      qword_180786C38 = 0LL;
      xmmword_180786C40 = (__int128)IID_IClassicWindowManager;
      qword_180786C50 = (__int64)punkSite[59].__vftable;
      qword_180786C58 = 0LL;
      xmmword_180786C60 = (__int128)IID_IImmersiveSystemMode;
      qword_180786C70 = (__int64)punkSite[58].__vftable;
      qword_180786C78 = 0LL;
      xmmword_180786C80 = (__int128)IID_IActiveZBand;
      qword_180786C90 = (__int64)punkSite[58].__vftable;
      qword_180786C98 = 0LL;
      xmmword_180786CA0 = *(_OWORD *)&SID_GlobalDesktopVisibilityService.Revision;
      qword_180786CB0 = (__int64)punkSite[58].__vftable;
      qword_180786CB8 = 0LL;
      xmmword_180786CC0 = (__int128)IID_IImmersiveCharmsWindowManager;
      qword_180786CD0 = (__int64)punkSite[66].__vftable;
      qword_180786CD8 = 0LL;
      xmmword_180786CE0 = (__int128)IID_IAppViewManager;
      qword_180786CF0 = (__int64)punkSite[67].__vftable;
      qword_180786CF8 = 0LL;
      xmmword_180786D00 = (__int128)GUID_cdc15432_c344_4d81_a416_b5fdeec8cb04;
      qword_180786D10 = (__int64)punkSite[67].__vftable;
      qword_180786D18 = 0LL;
      xmmword_180786D20 = (__int128)IID_IRealmActivationHistory;
      qword_180786D30 = (__int64)punkSite[57].__vftable;
      qword_180786D38 = 0LL;
      xmmword_180786D40 = (__int128)GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e;
      qword_180786D50 = (__int64)punkSite[69].__vftable;
      qword_180786D58 = 0LL;
      xmmword_180786D60 = (__int128)GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425;
      qword_180786D70 = (__int64)punkSite[60].__vftable;
      qword_180786D78 = 0LL;
    }
    LODWORD(v27) = CImmersiveShellComponent::RegisterServiceInformation(
                     (CImmersiveShellComponent *)&punkSite[9],
                     (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_180786B40,
                     0x12u);
  }
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v27,
    L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
    (const unsigned __int16 *)0x10F3,
    v23,
    0LL);
  return (unsigned int)v27;
}
