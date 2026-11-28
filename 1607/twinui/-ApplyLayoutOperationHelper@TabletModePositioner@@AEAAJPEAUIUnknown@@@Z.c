/*
 * XREFs of ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1800589A4
 * Callers:
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEA_N@Z @ 0x18005868C (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEA_N.c)
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x180059B6C (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 *     ?OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z @ 0x180059EA0 (-OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z.c)
 *     ?ApplyLayoutOperation@TabletModePositioner@@UEAAJPEAUIUnknown@@@Z @ 0x18005A210 (-ApplyLayoutOperation@TabletModePositioner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x180525A9C (-AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_P.c)
 *     ?ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180525BF0 (-ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x180525F30 (-EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z.c)
 *     ?ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z @ 0x180526670 (-ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z.c)
 *     ?SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z @ 0x180527864 (-SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFla.c)
 *     ?SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z @ 0x18052792C (-SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z.c)
 *     ?ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180528020 (-ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?TriggerAppTransitionAnimation@CAutoAppTransitionRequest@@QEAAJPEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001D554 (-TriggerAppTransitionAnimation@CAutoAppTransitionRequest@@QEAAJPEAUIAppLayoutOperation@@PEAUIImm.c)
 *     ??0CAutoAppTransitionRequest@@QEAA@PEAUIAppTransitionManager@@@Z @ 0x18001D5AC (--0CAutoAppTransitionRequest@@QEAA@PEAUIAppTransitionManager@@@Z.c)
 *     ??1CAutoAppTransitionRequest@@UEAA@XZ @ 0x18001D5EC (--1CAutoAppTransitionRequest@@UEAA@XZ.c)
 *     ??1ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAA@XZ @ 0x18002DFB4 (--1ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAAXPEAUIAppLayoutOperation@@@Z @ 0x18002DFE0 (-StartActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAAXPEAUIAppLayoutOperation@@.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002ED10 (--0-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPr_ea_18002ED10.c)
 *     ?AppLayoutChanged@ChromeManager@@UEAAJPEAUIAppLayout@@@Z @ 0x18003D8A0 (-AppLayoutChanged@ChromeManager@@UEAAJPEAUIAppLayout@@@Z.c)
 *     ?Instance@TabletModeTelemetry@@KAPEAV1@XZ @ 0x1800416AC (-Instance@TabletModeTelemetry@@KAPEAV1@XZ.c)
 *     ?SplitViewCreated_@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@0W4APP_LAYOUT_OPERATION_ACTIONS@@@Z @ 0x180041738 (-SplitViewCreated_@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@0W4APP_LAYOUT_OPERATION_ACTIONS@@@Z.c)
 *     ?OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ @ 0x180042820 (-OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1800429A4 (-InternalRelease@-$ComPtr@UIApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEqual@CAppLayout@@UEAAHPEAUIAppLayout@@W4APP_LAYOUT_COMPARE_FLAGS@@@Z @ 0x180054AD0 (-IsEqual@CAppLayout@@UEAAHPEAUIAppLayout@@W4APP_LAYOUT_COMPARE_FLAGS@@@Z.c)
 *     ?GetLayoutEnv@CAppLayout@@UEAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1800559B0 (-GetLayoutEnv@CAppLayout@@UEAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?GetExtensionListItem@CAppListExtensionItem@@UEAAJPEAPEAUIExtensionListItem@@@Z @ 0x180056340 (-GetExtensionListItem@CAppListExtensionItem@@UEAAJPEAPEAUIExtensionListItem@@@Z.c)
 *     ?GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z @ 0x180056400 (-GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z.c)
 *     ?VerifyOperation@CAppLayoutOperation@@UEAAJXZ @ 0x180056430 (-VerifyOperation@CAppLayoutOperation@@UEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180057D50 (-InternalRelease@-$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetView@CAppLayoutOperationItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057EC0 (-GetView@CAppLayoutOperationItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppRectNew@CAppLayoutOperationItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180058040 (-GetAppRectNew@CAppLayoutOperationItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 *     ?HandleAutoRotationLock@TabletModePositioner@@AEAAXXZ @ 0x180058094 (-HandleAutoRotationLock@TabletModePositioner@@AEAAXXZ.c)
 *     ?ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ @ 0x180058168 (-ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ.c)
 *     ?ShouldShowSnapAssist@TabletModePositioner@@AEAA_N_N@Z @ 0x1800581C0 (-ShouldShowSnapAssist@TabletModePositioner@@AEAA_N_N@Z.c)
 *     ?ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJW4APP_LAYOUT_OPERATION_ACTIONS@@@Z @ 0x180058288 (-ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJW4APP_LAYOUT_OPERATION_ACTIONS@@@Z.c)
 *     ?PositionView@TabletModePositioner@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@AEBULAYOUT_ENVIRONMENT_DETAILS@@PEAUIApplicationViewOperation@@@Z @ 0x180058614 (-PositionView@TabletModePositioner@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@AEBULAYOUT_ENVIRONME.c)
 *     ?NotifyAppLayoutChanged@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x180059094 (-NotifyAppLayoutChanged@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?HandleFlashDetection@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x180059178 (-HandleFlashDetection@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18005C304 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?IsControlledView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18005D5B8 (-IsControlledView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation@@@Z @ 0x18005EB24 (-CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation.c)
 *     ?SetVisibility@ApplicationViewOperation@@UEAAJH@Z @ 0x18005EDC0 (-SetVisibility@ApplicationViewOperation@@UEAAJH@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x18006C5D8 (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ?SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z @ 0x18006C5F8 (-SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z.c)
 *     ?ApplyOperation@CWinRTApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z @ 0x18009EFB0 (-ApplyOperation@CWinRTApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010E240 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C5E0 (-Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetPresentedNew@CAppLayoutOperationItem@@UEAAHXZ @ 0x1801A53E0 (-GetPresentedNew@CAppLayoutOperationItem@@UEAAHXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::ApplyLayoutOperationHelper(TabletModePositioner *this, struct IUnknown *a2)
{
  TabletModePositioner *v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  CAppListExtensionItem *v6; // rbx
  __int64 (__fastcall *v7)(CAppListExtensionItem *, struct IExtensionListItem **); // rax
  int ExtensionListItem; // eax
  CAppLayoutOperation *v9; // rbx
  __int64 (__fastcall *v10)(CAppLayoutOperation *, struct IAppLayout **); // rax
  int NewAppLayout; // eax
  __int64 (*v12)(void); // rax
  int v13; // eax
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(__int64, int (__fastcall ***)(_QWORD, GUID *, unsigned __int64 *), char); // rax
  int IsEqual; // eax
  CAppListExtensionItem *v17; // rbx
  void (__fastcall *v18)(CAppLayout *, struct LAYOUT_ENVIRONMENT_DETAILS *); // rax
  int v19; // esi
  struct IImmersiveApplicationManagerSafeForSyncCallouts *v20; // r9
  TransitionCoordinator *v21; // rcx
  void (*v22)(void); // rax
  int v23; // eax
  CAppLayout *v24; // rbx
  __int64 (__fastcall *v25)(CAppLayout *__hidden, const struct _GUID *, void **); // rax
  int v26; // eax
  int v27; // eax
  unsigned int v28; // r14d
  CAppListExtensionItem *v29; // rbx
  int v30; // eax
  CAppLayoutOperationItem *v31; // rbx
  __int64 (__fastcall *v32)(CAppLayoutOperationItem *__hidden); // rax
  int v33; // eax
  __int64 (__fastcall *v34)(CAppLayoutOperationItem *, const struct _GUID *, void **); // rax
  int v35; // eax
  struct IApplicationView *v36; // rdx
  __int64 (*v37)(void); // rax
  int PresentedNew; // eax
  struct IApplicationView *v39; // rdx
  bool IsOperableView; // al
  struct IApplicationViewOperation *v41; // rbx
  __int64 (__fastcall *v42)(ApplicationViewOperation *__hidden, int); // rax
  int (*v43)(CWinRTApplicationView *__hidden, struct IApplicationViewOperation *); // rax
  ChromeManager *v44; // rcx
  __int64 (__fastcall *v45)(ChromeManager *, struct IAppLayout *); // rax
  int v46; // eax
  __int64 (__fastcall *v47)(__int64, int (__fastcall ***)(_QWORD, GUID *, unsigned __int64 *), char); // rax
  int v48; // eax
  int v49; // eax
  CAppLayout *v50; // rbx
  struct IExtensionListItem *v51; // rdi
  wil::TraceLoggingProvider *v52; // rax
  __int64 v53; // rcx
  __int64 (__fastcall *v55)(ApplicationViewOperation *__hidden, int); // rax
  BOOL (__fastcall *v56)(__int64, int, tagRECT *); // rax
  struct IApplicationView *v57; // rdx
  TabletModePositioner *v58; // rcx
  int v59; // eax
  int v60; // eax
  __int64 v61; // rdx
  CAppListExtensionItem *v62; // rbx
  unsigned __int64 v63; // r9
  __int64 v64; // rdx
  CAppListExtensionItem *v65; // rbx
  int v66; // eax
  int v67; // [rsp+20h] [rbp-E0h]
  CAppListExtensionItem *v68; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  CAppLayout *v70; // [rsp+40h] [rbp-C0h] BYREF
  struct IAppLayout *v71; // [rsp+48h] [rbp-B8h] BYREF
  CAppLayoutOperationItem *v72; // [rsp+50h] [rbp-B0h] BYREF
  struct IExtensionListItem *v73; // [rsp+58h] [rbp-A8h] BYREF
  TabletModePositionerHelpers *v74; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v75; // [rsp+68h] [rbp-98h] BYREF
  TabletModePositioner *v76; // [rsp+70h] [rbp-90h]
  struct tagRECT v77; // [rsp+78h] [rbp-88h] BYREF
  __int128 v78; // [rsp+90h] [rbp-70h] BYREF
  int v79; // [rsp+A0h] [rbp-60h]
  int v80; // [rsp+A4h] [rbp-5Ch]
  int v81; // [rsp+A8h] [rbp-58h]
  RECT v82[3]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v83[40]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v76 = this;
  v3 = this;
  if ( !TabletModePositioner::IsTabletMode(this) )
  {
    v5 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F3,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)0x8007139FLL,
      v67);
    return v5;
  }
  v68 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v68);
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CAppListExtensionItem **))a2->QueryInterface)(
         a2,
         &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
         &v68);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F6,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v4,
      v67);
    goto LABEL_74;
  }
  v6 = v68;
  v73 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
  v7 = *(__int64 (__fastcall **)(CAppListExtensionItem *, struct IExtensionListItem **))(*(_QWORD *)v6 + 40LL);
  if ( v7 == CAppListExtensionItem::GetExtensionListItem )
    ExtensionListItem = CAppListExtensionItem::GetExtensionListItem(v6, &v73);
  else
    ExtensionListItem = v7(v6, &v73);
  v5 = ExtensionListItem;
  if ( ExtensionListItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F8,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)ExtensionListItem,
      v67);
    goto LABEL_73;
  }
  v9 = v68;
  v70 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
  v10 = *(__int64 (__fastcall **)(CAppLayoutOperation *, struct IAppLayout **))(*(_QWORD *)v9 + 48LL);
  if ( v10 == CAppLayoutOperation::GetNewAppLayout )
    NewAppLayout = CAppLayoutOperation::GetNewAppLayout(v9, &v70);
  else
    NewAppLayout = v10(v9, &v70);
  v5 = NewAppLayout;
  if ( NewAppLayout < 0 )
  {
    v61 = 2042LL;
LABEL_96:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v61,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)v5,
      v67);
    goto LABEL_72;
  }
  v12 = *(__int64 (**)(void))(*(_QWORD *)v68 + 96LL);
  if ( (char *)v12 == (char *)CAppLayoutOperation::VerifyOperation )
    v13 = CAppLayoutOperation::VerifyOperation(v68);
  else
    v13 = v12();
  v5 = v13;
  if ( v13 < 0 )
  {
    v61 = 2045LL;
    goto LABEL_96;
  }
  v14 = *((_QWORD *)v3 + 24);
  v15 = *(__int64 (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, GUID *, unsigned __int64 *), char))(*(_QWORD *)v14 + 184LL);
  if ( v15 == CAppLayout::IsEqual )
    IsEqual = CAppLayout::IsEqual(v14, (int (__fastcall ***)(_QWORD, GUID *, unsigned __int64 *))v73, 3);
  else
    IsEqual = v15(v14, (int (__fastcall ***)(_QWORD, GUID *, unsigned __int64 *))v73, 3);
  if ( !IsEqual )
  {
    v5 = -2147024809;
    v61 = 2048LL;
    goto LABEL_96;
  }
  v17 = v68;
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v83,
    (__int64)"ApplyLayoutOperationHelper");
  v83[0] = &TabletModeTraceLogging::ApplyLayoutOperationHelper::`vftable';
  TabletModeTraceLogging::ApplyLayoutOperationHelper::StartActivity(
    (TabletModeTraceLogging::ApplyLayoutOperationHelper *)v83,
    v17);
  v18 = *(void (__fastcall **)(CAppLayout *, struct LAYOUT_ENVIRONMENT_DETAILS *))(*(_QWORD *)v70 + 24LL);
  if ( v18 == CAppLayout::GetLayoutEnv )
    CAppLayout::GetLayoutEnv(v70, (struct LAYOUT_ENVIRONMENT_DETAILS *)v82);
  else
    v18(v70, (struct LAYOUT_ENVIRONMENT_DETAILS *)v82);
  v19 = (*(__int64 (__fastcall **)(CAppListExtensionItem *))(*(_QWORD *)v68 + 80LL))(v68);
  if ( (v19 & 0x10000) != 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)v3 + 1),
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &ppvOut) >= 0 )
    {
      if ( (v19 & 0x2000000) != 0 )
      {
        v62 = v68;
        if ( *((CAppListExtensionItem **)v3 + 34) != v68 )
        {
          v71 = v68;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v71);
          v71 = (struct IAppLayout *)*((_QWORD *)v3 + 34);
          *((_QWORD *)v3 + 34) = v62;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v71);
        }
      }
      else
      {
        CAutoAppTransitionRequest::CAutoAppTransitionRequest(
          (CAutoAppTransitionRequest *)&v77,
          *((struct IAppTransitionManager **)v3 + 42));
        CAutoAppTransitionRequest::TriggerAppTransitionAnimation(
          (CAutoAppTransitionRequest *)&v77,
          (struct IUnknown *)v68,
          (struct IImmersiveMonitor *)ppvOut,
          v20);
        v21 = (TransitionCoordinator *)*((_QWORD *)v3 + 47);
        v22 = *(void (**)(void))(*(_QWORD *)v21 + 64LL);
        if ( (char *)v22 == (char *)TransitionCoordinator::OnIncomingTransitionStarted )
          TransitionCoordinator::OnIncomingTransitionStarted(v21);
        else
          v22();
        CAutoAppTransitionRequest::~CAutoAppTransitionRequest((CAutoAppTransitionRequest *)&v77);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  if ( (v19 & 1) == 0 )
    goto LABEL_70;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v3 + 26);
  v23 = TabletModePositioner::HandleFlashDetection(v3, v68);
  if ( v23 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x829,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v23,
      v67);
  v24 = v70;
  v71 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v71);
  v25 = *(__int64 (__fastcall **)(CAppLayout *__hidden, const struct _GUID *, void **))(*(_QWORD *)v24 + 176LL);
  if ( v25 == CAppLayout::Clone )
    v26 = CAppLayout::Clone(v24, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)&v71);
  else
    v26 = v25(v24, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)&v71);
  v5 = v26;
  if ( v26 < 0 )
  {
    v63 = (unsigned int)v26;
    v64 = 2093LL;
LABEL_106:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v64,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)v63,
      v67);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v71);
    goto LABEL_71;
  }
  v27 = TabletModePositioner::SetAppLayout(v3, v71);
  v5 = v27;
  if ( v27 < 0 )
  {
    v64 = 2094LL;
LABEL_105:
    v63 = (unsigned int)v27;
    goto LABEL_106;
  }
  v27 = (*(__int64 (__fastcall **)(CAppListExtensionItem *, unsigned int *))(*(_QWORD *)v68 + 24LL))(v68, &v75);
  v5 = v27;
  if ( v27 < 0 )
  {
    v64 = 2099LL;
    goto LABEL_105;
  }
  v28 = 0;
  if ( v75 )
  {
    do
    {
      v29 = v68;
      v72 = 0LL;
      v74 = 0LL;
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease((__int64 *)&v72);
      if ( (*(int (__fastcall **)(CAppListExtensionItem *, _QWORD, GUID *, CAppLayoutOperationItem **))(*(_QWORD *)v29 + 32LL))(
             v29,
             v28,
             &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e,
             &v72) >= 0 )
      {
        v30 = (*(__int64 (__fastcall **)(CAppLayoutOperationItem *))(*(_QWORD *)v72 + 80LL))(v72);
        v31 = v72;
        if ( v30
          || ((v32 = *(__int64 (__fastcall **)(CAppLayoutOperationItem *__hidden))(*(_QWORD *)v72 + 88LL),
               v32 != CAppLayoutOperationItem::GetPresentedNew)
            ? (v33 = v32(v72), v31 = v72)
            : (CAppLayoutOperationItem *)(v33 = CAppLayoutOperationItem::GetPresentedNew(v72)),
              v33) )
        {
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v74);
          v34 = *(__int64 (__fastcall **)(CAppLayoutOperationItem *, const struct _GUID *, void **))(*(_QWORD *)v31 + 32LL);
          v35 = v34 == CAppLayoutOperationItem::GetView
              ? CAppLayoutOperationItem::GetView(v31, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v74)
              : v34(v31, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v74);
          if ( v35 >= 0 && TabletModePositionerHelpers::IsControlledView(v74, v36) )
          {
            ppvOut = 0LL;
            Microsoft::WRL::ComPtr<IApplicationViewOperation>::InternalRelease((__int64 *)&ppvOut);
            if ( (int)TabletModePositioner::CreateAndInitApplicationViewOperation((struct IApplicationViewOperation **)&ppvOut) >= 0 )
            {
              v37 = *(__int64 (**)(void))(*(_QWORD *)v72 + 88LL);
              if ( (char *)v37 == (char *)CAppLayoutOperationItem::GetPresentedNew )
                PresentedNew = CAppLayoutOperationItem::GetPresentedNew(v72);
              else
                PresentedNew = v37();
              if ( PresentedNew )
              {
                v41 = (struct IApplicationViewOperation *)ppvOut;
                v55 = *(__int64 (__fastcall **)(ApplicationViewOperation *__hidden, int))(*(_QWORD *)ppvOut + 72LL);
                if ( v55 == ApplicationViewOperation::SetVisibility )
                  ApplicationViewOperation::SetVisibility((ApplicationViewOperation *)ppvOut, 1);
                else
                  v55((ApplicationViewOperation *)ppvOut, 1);
                if ( (unsigned __int8)(v19 & 8) >> 3 )
                {
                  v79 = 0;
                  v78 = 0LL;
                  v80 = 1;
                  v81 = 1;
                  (*(void (__fastcall **)(struct IApplicationViewOperation *, __int128 *))(*(_QWORD *)v41 + 104LL))(
                    v41,
                    &v78);
                }
                *(_QWORD *)&v77.left = 0LL;
                *(_QWORD *)&v77.right = 0LL;
                v56 = *(BOOL (__fastcall **)(__int64, int, tagRECT *))(*(_QWORD *)v72 + 72LL);
                if ( v56 == CAppLayoutOperationItem::GetAppRectNew )
                  CAppLayoutOperationItem::GetAppRectNew((__int64)v72, 0, &v77);
                else
                  v56((__int64)v72, 0, &v77);
                v59 = TabletModePositioner::PositionView(v58, v57, &v77, v82, v41);
                if ( v59 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x855,
                    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
                    (const char *)(unsigned int)v59,
                    v67);
              }
              else
              {
                IsOperableView = TabletModePositionerHelpers::IsOperableView(v74, v39);
                v41 = (struct IApplicationViewOperation *)ppvOut;
                if ( IsOperableView )
                {
                  v42 = *(__int64 (__fastcall **)(ApplicationViewOperation *__hidden, int))(*(_QWORD *)ppvOut + 72LL);
                  if ( v42 == ApplicationViewOperation::SetVisibility )
                    ApplicationViewOperation::SetVisibility((ApplicationViewOperation *)ppvOut, 0);
                  else
                    v42((ApplicationViewOperation *)ppvOut, 0);
                }
              }
              v43 = *(int (**)(CWinRTApplicationView *__hidden, struct IApplicationViewOperation *))(*(_QWORD *)v74 + 296LL);
              if ( v43 == CWinRTApplicationView::ApplyOperation )
                CWinRTApplicationView::ApplyOperation(v74, v41);
              else
                ((void (__fastcall *)(TabletModePositionerHelpers *, struct IApplicationViewOperation *))v43)(v74, v41);
            }
            Microsoft::WRL::ComPtr<IApplicationViewOperation>::InternalRelease((__int64 *)&ppvOut);
          }
        }
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v74);
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease((__int64 *)&v72);
      ++v28;
    }
    while ( v28 < v75 );
    v3 = v76;
  }
  if ( (v19 & 0x20) == 0
    && (TabletModePositioner::ShouldShowLauncher(v3)
     || TabletModePositioner::ShouldShowSnapAssist(v3, (unsigned __int8)(v19 & 2) >> 1)) )
  {
    v60 = TabletModePositioner::ShowLauncherOrSnapAssistInHole((IUnknown **)v3, v19);
    if ( v60 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x873,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v60,
        v67);
  }
  else if ( (v19 & 2) != 0 && !*((_QWORD *)v3 + 29) )
  {
    v65 = v68;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&ppvOut);
    v66 = (*(__int64 (__fastcall **)(CAppListExtensionItem *, void **))(*(_QWORD *)v65 + 64LL))(v65, &ppvOut);
    if ( v66 >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x87D,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v66,
        v67);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&ppvOut);
  }
  v44 = (ChromeManager *)*((_QWORD *)v3 + 32);
  v45 = *(__int64 (__fastcall **)(ChromeManager *, struct IAppLayout *))(*(_QWORD *)v44 + 24LL);
  if ( v45 == ChromeManager::AppLayoutChanged )
    v46 = ChromeManager::AppLayoutChanged(v44, v70);
  else
    v46 = v45(v44, v70);
  if ( v46 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x885,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v46,
      v67);
  v47 = *(__int64 (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, GUID *, unsigned __int64 *), char))(*(_QWORD *)v70 + 184LL);
  if ( v47 == CAppLayout::IsEqual )
    v48 = CAppLayout::IsEqual((__int64)v70, (int (__fastcall ***)(_QWORD, GUID *, unsigned __int64 *))v73, 3);
  else
    v48 = v47((__int64)v70, (int (__fastcall ***)(_QWORD, GUID *, unsigned __int64 *))v73, 3);
  if ( !v48 )
  {
    *((_BYTE *)v3 + 184) = 0;
    TabletModePositioner::HandleAutoRotationLock(v3);
    v49 = TabletModePositioner::NotifyAppLayoutChanged(v3, v68);
    if ( v49 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x894,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v49,
        v67);
    v50 = v70;
    v51 = v73;
    v52 = TabletModeTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v52) )
    {
      TabletModeTelemetry::Instance();
      TabletModeTelemetry::SplitViewCreated_(v53, (__int64)v51, (__int64)v50, v19);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v71);
LABEL_70:
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v83);
  v5 = 0;
LABEL_71:
  TabletModeTraceLogging::ApplyLayoutOperationHelper::~ApplyLayoutOperationHelper((TabletModeTraceLogging::ApplyLayoutOperationHelper *)v83);
LABEL_72:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
LABEL_73:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
LABEL_74:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v68);
  return v5;
}
