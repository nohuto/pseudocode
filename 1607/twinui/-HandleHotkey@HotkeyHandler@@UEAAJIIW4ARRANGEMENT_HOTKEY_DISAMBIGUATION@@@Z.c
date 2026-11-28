/*
 * XREFs of ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18005B4B0
 * Callers:
 *     ?OnHotkey@CShellSnapComponent@@UEAAX_K_J@Z @ 0x18005AA80 (-OnHotkey@CShellSnapComponent@@UEAAX_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180027A20 (-EnsureWatchingCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_P.c)
 *     ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAUIImmersiveMonitor@@PEAPEAU3@@Z @ 0x1800347D0 (-GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAU.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x18003747C (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 *     ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA?AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z @ 0x180037E1C (-DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA-AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180038AF8 (-InternalRelease@-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4SnapRegion@@PEAUISnappedWindow@@@Z @ 0x18003BDB0 (-SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4Sn.c)
 *     ?InternalRelease@?$ComPtr@UISnappedWindowModel@@@WRL@Microsoft@@IEAAKXZ @ 0x1800417AC (-InternalRelease@-$ComPtr@UISnappedWindowModel@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@W4InputTrackerType@@@Z @ 0x180042110 (-SetTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@W4InputTrackerType@@.c)
 *     ?IsSmartFillSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z @ 0x18004336C (-IsSmartFillSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationView@@@Z @ 0x180057570 (-GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationVie.c)
 *     ?SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z @ 0x18005ADE0 (-SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z.c)
 *     ?_DetermineNewSnapState@HotkeyHandler@@AEBA?AUSNAP_STATE@1@W4SnapAction@1@W4HotkeyCommand@1@@Z @ 0x18005B310 (-_DetermineNewSnapState@HotkeyHandler@@AEBA-AUSNAP_STATE@1@W4SnapAction@1@W4HotkeyCommand@1@@Z.c)
 *     ?_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18005B374 (-_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@.c)
 *     ?_ResetState@HotkeyHandler@@AEAAXXZ @ 0x18005B478 (-_ResetState@HotkeyHandler@@AEAAXXZ.c)
 *     ??1WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA@XZ @ 0x18005BD18 (--1WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA?AV12@XZ @ 0x18005BD88 (-TransferToCurrentThread@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA-AV12@XZ.c)
 *     ?TransferToMember@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA?AV12@XZ @ 0x18005BDC0 (-TransferToMember@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA-AV12@XZ.c)
 *     ??4WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005BDF0 (--4WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$HotkeyPressed@I@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAX$$QEAI@Z @ 0x18005BF18 (--$HotkeyPressed@I@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAX$$QEAI@Z.c)
 *     ??$StartEndWindowStates@II@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAX$$QEAI0@Z @ 0x18005BF80 (--$StartEndWindowStates@II@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAX$$QEAI0@Z.c)
 *     ??1WindowArrangementHotkeyProcessing@CSnapComponentTelemetry@@QEAA@XZ @ 0x18005BFF8 (--1WindowArrangementHotkeyProcessing@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ?IsMaximizedWindow@CSnappedWindow@@UEAA_NXZ @ 0x18005D260 (-IsMaximizedWindow@CSnappedWindow@@UEAA_NXZ.c)
 *     ?IsMinimizedWindow@CSnappedWindow@@UEAA_NXZ @ 0x18005D290 (-IsMinimizedWindow@CSnappedWindow@@UEAA_NXZ.c)
 *     ?GetVirtualDesktop@VirtualDesktopItem@@UEAA?AV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@XZ @ 0x18005D460 (-GetVirtualDesktop@VirtualDesktopItem@@UEAA-AV-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@XZ.c)
 *     ?GetWindow@CSnappedWindow@@UEBAPEAUHWND__@@XZ @ 0x18005D4C0 (-GetWindow@CSnappedWindow@@UEBAPEAUHWND__@@XZ.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009F7A0 (-GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CanMaximize@CSnappedWindow@@UEBA_NXZ @ 0x1800E9200 (-CanMaximize@CSnappedWindow@@UEBA_NXZ.c)
 *     ?GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UEAAJPEAUIImmersiveMonitor@@W4SnappedWindowFlags@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x1800EA1C0 (-GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UEAAJPEAUIImmersiveMonitor@@W4SnappedWindowFlag.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z @ 0x180102680 (-CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PE.c)
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180102990 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x1801076B0 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18012D0F4 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18012D0F4.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012D194 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18012D234 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180144664 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$TraversedMonitors@I@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAX$$QEAI@Z @ 0x180505588 (--$TraversedMonitors@I@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAX$$QEAI@Z.c)
 */

__int64 __fastcall HotkeyHandler::HandleHotkey(__int64 a1, int a2, int a3, unsigned int a4)
{
  TabletModeController *v6; // rcx
  __int64 (__fastcall *v9)(TabletModeController *__hidden, enum _TABLETMODESTATE *); // rax
  int Mode; // eax
  unsigned int v11; // ebx
  struct WindowManagementLogging *v12; // rax
  const struct _TlgProvider_t *v13; // rbx
  CWinRTApplicationView *v14; // rbx
  char v15; // r12
  __int64 (__fastcall *v16)(CWinRTApplicationView *__hidden, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  const struct _GUID *v18; // r8
  int Instance; // eax
  struct WindowManagementLogging *v21; // rax
  const struct _TlgProvider_t *v22; // rbx
  int v23; // eax
  __int64 v24; // rax
  unsigned int v25; // r14d
  __int64 (*v26)(void); // rax
  HWND Window; // rax
  HWND v28; // r13
  char v29; // al
  CSnappedWindow *v30; // rbx
  bool (__fastcall *v31)(CSnappedWindow *__hidden); // rax
  bool CanMaximize; // al
  __int64 v33; // rcx
  int v34; // r15d
  __int64 (*v35)(void); // rax
  char IsMaximizedWindow; // al
  void (__fastcall *v37)(CSnappedWindow *, IUnknown **); // rax
  LONG top; // r14d
  LONG left; // r14d
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rax
  int WorkArea; // eax
  struct IImmersiveSettingsCache *v42; // rdx
  unsigned __int64 v43; // rbx
  __int64 v44; // rcx
  __int64 (__fastcall *v45)(__int64, IUnknown *, __int64, LPVOID *); // rax
  int SnappedWindowsOnMonitor; // eax
  __int64 *v47; // rcx
  CShellSnapComponent *v48; // rcx
  __int64 (__fastcall *v49)(CShellSnapComponent *, HWND, const struct tagRECT *, unsigned int); // rax
  int v50; // eax
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 (__fastcall *v53)(__int64, __int64, int); // rax
  void **v54; // r8
  void **v55; // rdx
  __int64 v56; // rax
  __int64 (*v57)(void); // rax
  char IsMinimizedWindow; // al
  __int64 v59; // r12
  BOOL v60; // r13d
  __int64 (__fastcall *v61)(CSnappedWindow *, struct tagRECT *); // rax
  __int64 VirtualDesktop; // rax
  __int64 (__fastcall ****v63)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall ***v64)(_QWORD, GUID *, __int64 *); // r8
  __int64 (__fastcall *v65)(__int64, int, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), tagRECT *); // rax
  int NextImmersiveMonitor; // eax
  char v67; // bl
  const GUID *v68; // rax
  const GUID *v69; // rax
  __int64 v70; // rdx
  int v71; // eax
  __int64 v72; // rbx
  struct IApplicationView *v73; // rdx
  __int64 v74; // rbx
  int v75; // eax
  int v76; // eax
  __int64 v77; // rdx
  __int64 v78; // rdx
  int cData; // [rsp+20h] [rbp-E0h]
  char v80; // [rsp+40h] [rbp-C0h]
  bool v81; // [rsp+41h] [rbp-BFh]
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  CSnappedWindow *v83; // [rsp+50h] [rbp-B0h] BYREF
  char v84; // [rsp+58h] [rbp-A8h]
  IUnknown *punk; // [rsp+60h] [rbp-A0h] BYREF
  struct IImmersiveMonitor *v86; // [rsp+68h] [rbp-98h] BYREF
  int v87; // [rsp+70h] [rbp-90h] BYREF
  int pvParam; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v89; // [rsp+78h] [rbp-88h]
  tagRECT v90; // [rsp+80h] [rbp-80h] BYREF
  tagRECT v91; // [rsp+90h] [rbp-70h] BYREF
  struct tagRECT v92; // [rsp+A0h] [rbp-60h] BYREF
  struct tagRECT v93; // [rsp+B0h] [rbp-50h] BYREF
  RECT v94[3]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v95[320]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v96[40]; // [rsp+230h] [rbp+130h] BYREF
  _QWORD v97[40]; // [rsp+370h] [rbp+270h] BYREF
  _BYTE v98[320]; // [rsp+4B0h] [rbp+3B0h] BYREF
  LPVOID pv; // [rsp+5F0h] [rbp+4F0h] BYREF
  unsigned __int64 v100; // [rsp+5F8h] [rbp+4F8h]
  __int64 v101; // [rsp+600h] [rbp+500h]
  __int64 v102; // [rsp+608h] [rbp+508h]
  void **p_ppvOut; // [rsp+610h] [rbp+510h]
  __int64 v104; // [rsp+618h] [rbp+518h]
  wil::details::in1diag3 *retaddr; // [rsp+668h] [rbp+568h]

  v6 = *(TabletModeController **)(a1 + 72);
  v9 = *(__int64 (__fastcall **)(TabletModeController *__hidden, enum _TABLETMODESTATE *))(*(_QWORD *)v6 + 24LL);
  if ( v9 == TabletModeController::GetMode )
    Mode = TabletModeController::GetMode(v6, (enum _TABLETMODESTATE *)&v87);
  else
    Mode = v9(v6, (enum _TABLETMODESTATE *)&v87);
  v11 = Mode;
  if ( Mode < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA0,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
      (const char *)(unsigned int)Mode,
      cData);
    return v11;
  }
  if ( !v87 )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      v96,
      "WindowArrangementHotkeyProcessing");
    v96[0] = &CSnapComponentTelemetry::WindowArrangementHotkeyProcessing::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(v96);
    v12 = WindowManagementLogging::Instance();
    v13 = (const struct _TlgProvider_t *)*((_QWORD *)v12 + 1);
    if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v12 + 1), 0x200000000000uLL) )
    {
      LODWORD(ppvOut) = GetCurrentThreadId();
      p_ppvOut = &ppvOut;
      v104 = 4LL;
      v68 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(v96);
      TlgWrite(v13, &unk_180698FB0, (LPCGUID)(v96[6] + 8LL), v68, 3u, (EVENT_DATA_DESCRIPTOR *)&pv);
    }
    wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)v96);
    v14 = *(CWinRTApplicationView **)(a1 + 40);
    v15 = 1;
    v86 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
    v16 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, struct IImmersiveMonitor **))(*(_QWORD *)v14 + 56LL);
    if ( v16 == CWinRTApplicationView::GetMonitor )
      Monitor = CWinRTApplicationView::GetMonitor(v14, &v86);
    else
      Monitor = v16(v14, &v86);
    v11 = Monitor;
    if ( Monitor < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAD,
        (unsigned int)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)(unsigned int)Monitor,
        cData);
      goto LABEL_18;
    }
    v83 = 0LL;
    Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)&v83);
    Instance = CSnappedWindow::s_CreateInstance(v86, *(struct IApplicationView **)(a1 + 40), v18, (void **)&v83);
    v11 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB0,
        (unsigned int)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)(unsigned int)Instance,
        cData);
LABEL_17:
      Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)&v83);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
      if ( v15 )
        HotkeyHandler::_ResetState((HotkeyHandler *)a1);
      CSnapComponentTelemetry::WindowArrangementHotkeyProcessing::~WindowArrangementHotkeyProcessing((CSnapComponentTelemetry::WindowArrangementHotkeyProcessing *)v96);
      return v11;
    }
    if ( !a2 && a3 == 8 || a4 == 1 )
    {
      if ( *(_BYTE *)(a1 + 88) )
        HotkeyHandler::_OnHotkeyModeEnd((HotkeyHandler *)a1, (__int64)v83, a4);
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v96,
        0LL);
      v15 = 0;
      v11 = 0;
      goto LABEL_17;
    }
    if ( !*(_BYTE *)(a1 + 88) )
    {
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        v97,
        "WindowArrangementHotkeyMode");
      v97[0] = &CSnapComponentTelemetry::WindowArrangementHotkeyMode::`vftable';
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(v97);
      v21 = WindowManagementLogging::Instance();
      v22 = (const struct _TlgProvider_t *)*((_QWORD *)v21 + 1);
      if ( *(_DWORD *)v22 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v21 + 1), 0x200000000000uLL) )
      {
        LODWORD(ppvOut) = GetCurrentThreadId();
        p_ppvOut = &ppvOut;
        v104 = 4LL;
        v69 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(v97);
        TlgWrite(v22, &unk_1806991A3, (LPCGUID)(v97[6] + 8LL), v69, 3u, (EVENT_DATA_DESCRIPTOR *)&pv);
      }
      wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)v97);
      Microsoft::WRL::ComPtr<ISnappedWindowModel>::InternalRelease((__int64 *)(a1 + 32));
      v23 = CSnappedWindowModel_CreateInstance(*(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 48), 1LL);
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD2,
          (unsigned int)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
          (const char *)(unsigned int)v23,
          cData);
      *(_BYTE *)(a1 + 88) = 1;
      v24 = CSnapComponentTelemetry::WindowArrangementHotkeyMode::TransferToMember(v97, v98);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::operator=(a1 + 96, v24);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode((CSnapComponentTelemetry::WindowArrangementHotkeyMode *)v98);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode((CSnapComponentTelemetry::WindowArrangementHotkeyMode *)v97);
    }
    v89 = a1 + 96;
    CSnapComponentTelemetry::WindowArrangementHotkeyMode::TransferToCurrentThread(a1 + 96, v95);
    switch ( a2 )
    {
      case '%':
        v25 = 0;
        break;
      case '\'':
        v25 = 1;
        break;
      case '&':
        v25 = 2;
        break;
      case '(':
        v25 = 3;
        break;
      default:
        v11 = -2147024809;
        v70 = 218LL;
        goto LABEL_146;
    }
    LODWORD(ppvOut) = v25;
    CSnapComponentTelemetry::WindowArrangementHotkeyMode::HotkeyPressed<unsigned int>(v95, &ppvOut);
    v26 = *(__int64 (**)(void))(*(_QWORD *)v83 + 80LL);
    if ( (char *)v26 == (char *)CSnappedWindow::GetWindow )
      Window = CSnappedWindow::GetWindow(v83);
    else
      Window = (HWND)v26();
    *(_QWORD *)&v91.left = Window;
    v28 = Window;
    if ( Window )
    {
      v29 = (*(__int64 (__fastcall **)(CSnappedWindow *))(*(_QWORD *)v83 + 32LL))(v83);
      v30 = v83;
      v84 = v29;
      v31 = *(bool (__fastcall **)(CSnappedWindow *__hidden))(*(_QWORD *)v83 + 40LL);
      if ( v31 == CSnappedWindow::CanMaximize )
      {
        CanMaximize = CSnappedWindow::CanMaximize(v83);
      }
      else
      {
        CanMaximize = v31(v83);
        v30 = v83;
      }
      v81 = CanMaximize;
      v80 = (*(__int64 (__fastcall **)(CSnappedWindow *))(*(_QWORD *)v30 + 24LL))(v30);
      if ( v80 && SystemParametersInfoW(0x82u, 0, &pvParam, 0) )
        v80 &= -(pvParam != 0);
      v34 = (*(__int64 (__fastcall **)(CSnappedWindow *))(*(_QWORD *)v83 + 72LL))(v83);
      if ( !v34 )
      {
        v35 = *(__int64 (**)(void))(*(_QWORD *)v83 + 96LL);
        if ( (char *)v35 == (char *)CSnappedWindow::IsMaximizedWindow )
          IsMaximizedWindow = CSnappedWindow::IsMaximizedWindow(v83);
        else
          IsMaximizedWindow = v35();
        if ( IsMaximizedWindow )
        {
          v34 = 11;
        }
        else
        {
          v57 = *(__int64 (**)(void))(*(_QWORD *)v83 + 104LL);
          if ( (char *)v57 == (char *)CSnappedWindow::IsMinimizedWindow )
            IsMinimizedWindow = CSnappedWindow::IsMinimizedWindow(v83);
          else
            IsMinimizedWindow = v57();
          v34 = (IsMinimizedWindow != 0) + 9;
        }
      }
      HotkeyHandler::_DetermineNewSnapState(v33, (enum _TABLETMODESTATE *)&v93, v34, v25);
      v37 = *(void (__fastcall **)(CSnappedWindow *, IUnknown **))(*(_QWORD *)v83 + 64LL);
      if ( (char *)v37 == (char *)VirtualDesktopItem::GetVirtualDesktop )
        VirtualDesktopItem::GetVirtualDesktop(v83, &punk);
      else
        v37(v83, &punk);
      top = v93.top;
      if ( v93.top )
      {
        *(_QWORD *)&v90.left = 0LL;
        v59 = *(_QWORD *)(a1 + 48);
        v60 = v93.top == 1;
        v61 = *(__int64 (__fastcall **)(CSnappedWindow *, struct tagRECT *))(*(_QWORD *)v83 + 64LL);
        if ( (char *)v61 == (char *)VirtualDesktopItem::GetVirtualDesktop )
          VirtualDesktop = VirtualDesktopItem::GetVirtualDesktop(v83, &v92);
        else
          VirtualDesktop = v61(v83, &v92);
        v63 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))VirtualDesktop;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v90.left);
        v64 = *v63;
        v65 = *(__int64 (__fastcall **)(__int64, int, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), tagRECT *))(*(_QWORD *)v59 + 104LL);
        if ( (char *)v65 == (char *)CImmersiveMonitorManager::GetNextImmersiveMonitor )
          NextImmersiveMonitor = CImmersiveMonitorManager::GetNextImmersiveMonitor(v59, v60, v64, &v90);
        else
          NextImmersiveMonitor = v65(v59, top == 1, v64, &v90);
        if ( NextImmersiveMonitor >= 0 )
        {
          v15 = 1;
          v67 = 1;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x104,
            (unsigned int)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
            (const char *)(unsigned int)NextImmersiveMonitor,
            cData);
          v67 = 0;
          v15 = 1;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92.left);
        if ( v67 )
        {
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&punk, &v90);
          LODWORD(ppvOut) = top;
          CSnapComponentTelemetry::WindowArrangementHotkeyMode::TraversedMonitors<unsigned int>(v95, &ppvOut);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v90.left);
        v28 = *(HWND *)&v91.left;
      }
      left = v93.left;
      if ( !v93.left )
        goto LABEL_75;
      if ( v34 == 9 && v93.left == 6 )
      {
        if ( v80 )
          goto LABEL_55;
        left = 10;
      }
      switch ( left )
      {
        case 11:
          if ( !v81 )
            goto LABEL_75;
          v71 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16), v28);
          if ( v71 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x11B,
              (unsigned int)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
              (const char *)(unsigned int)v71,
              cData);
          LODWORD(ppvOut) = 11;
          v54 = &ppvOut;
          v90.left = v34;
          v55 = (void **)&v90;
          goto LABEL_74;
        case 10:
          if ( !v84 )
          {
            *(_QWORD *)&v91.left = 0LL;
            v72 = *(_QWORD *)(a1 + 56);
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v91);
            if ( (*(int (__fastcall **)(__int64, HWND, tagRECT *))(*(_QWORD *)v72 + 48LL))(v72, v28, &v91) >= 0 )
            {
              ppvOut = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
              if ( IUnknown_QueryService(
                     punk,
                     (const GUID *const)&SID_FullScreenManager,
                     &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                     &ppvOut) >= 0 )
              {
                *(_QWORD *)&v92.left = ApplicationViewHelpers::GetApplicationFromView(
                                         *(ApplicationViewHelpers **)&v91.left,
                                         v73);
                v74 = *(_QWORD *)&v92.left;
                Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v92.left);
                v75 = (*(__int64 (__fastcall **)(void *, __int64, tagRECT *))(*(_QWORD *)ppvOut + 64LL))(
                        ppvOut,
                        v74,
                        &v90);
                if ( v75 >= 0 )
                {
                  if ( v90.left )
                  {
                    v76 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 56LL))(
                            ppvOut,
                            v74,
                            5LL);
                    v11 = v76;
                    if ( v76 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x134,
                        (unsigned int)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
                        (const char *)(unsigned int)v76,
                        cData);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92.left);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
                      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v91);
LABEL_143:
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
LABEL_147:
                      CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode((CSnapComponentTelemetry::WindowArrangementHotkeyMode *)v95);
                      goto LABEL_17;
                    }
                  }
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x132,
                    (unsigned int)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
                    (const char *)(unsigned int)v75,
                    cData);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92.left);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            }
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v91);
            goto LABEL_75;
          }
          PostMessageW(v28, 0x112u, 0xF020uLL, 0LL);
          v90.left = 10;
          break;
        case 9:
          PostMessageW(v28, 0x112u, 0xF120uLL, 0LL);
          v90.left = 9;
          break;
        default:
          if ( !v80 )
          {
LABEL_75:
            v56 = CSnapComponentTelemetry::WindowArrangementHotkeyMode::TransferToMember(v95, v98);
            CSnapComponentTelemetry::WindowArrangementHotkeyMode::operator=(v89, v56);
            CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode((CSnapComponentTelemetry::WindowArrangementHotkeyMode *)v98);
            wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
              v96,
              0LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode((CSnapComponentTelemetry::WindowArrangementHotkeyMode *)v95);
            Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)&v83);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
            CSnapComponentTelemetry::WindowArrangementHotkeyProcessing::~WindowArrangementHotkeyProcessing((CSnapComponentTelemetry::WindowArrangementHotkeyProcessing *)v96);
            return 0LL;
          }
LABEL_55:
          *(_QWORD *)&v93.left = 0LL;
          *(_QWORD *)&v93.right = 0LL;
          Release = punk->__vftable[3].Release;
          if ( (char *)Release == (char *)CImmersiveMonitor::GetWorkArea )
            WorkArea = CImmersiveMonitor::GetWorkArea((CImmersiveMonitor *)punk, &v93);
          else
            WorkArea = ((__int64 (__fastcall *)(IUnknown *, struct tagRECT *))Release)(punk, &v93);
          v11 = WorkArea;
          if ( WorkArea < 0 )
          {
            v77 = 324LL;
LABEL_142:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v77,
              (unsigned int)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
              (const char *)v11,
              cData);
            goto LABEL_143;
          }
          SnapLayoutHelpers::DetermineDefaultSnapRegionRect((__int64)&v92, left, (__int64)&v93);
          v43 = 0LL;
          if ( !SnapLayoutHelpers::IsSmartFillSettingEnabled(*(SnapLayoutHelpers **)(a1 + 64), v42)
            || (v44 = *(_QWORD *)(a1 + 32), pv = 0LL, v100 = 0LL, v101 = 0LL, v102 = 0LL, memset(&v94[1], 0, 32), !v44) )
          {
LABEL_66:
            if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&v92) )
            {
              v11 = -2147467259;
              v77 = 355LL;
            }
            else
            {
              v48 = *(CShellSnapComponent **)(a1 + 16);
              v49 = *(__int64 (__fastcall **)(CShellSnapComponent *, HWND, const struct tagRECT *, unsigned int))(*(_QWORD *)v48 + 24LL);
              if ( v49 == CShellSnapComponent::SnapWindow )
                v50 = CShellSnapComponent::SnapWindow(v48, v28, &v92, 0);
              else
                v50 = v49(v48, v28, &v92, 0);
              v11 = v50;
              if ( v50 >= 0 )
              {
                v51 = *(_QWORD *)(a1 + 80);
                v52 = *(_QWORD *)(a1 + 40);
                v53 = *(__int64 (__fastcall **)(__int64, __int64, int))(*(_QWORD *)v51 + 24LL);
                if ( v53 == InputTracker::SetTrackedInputTypeForApplication )
                  InputTracker::SetTrackedInputTypeForApplication(v51, v52, 3);
                else
                  v53(v51, v52, 3);
                v90.left = left;
                break;
              }
              v77 = 356LL;
            }
            goto LABEL_142;
          }
          v45 = *(__int64 (__fastcall **)(__int64, IUnknown *, __int64, LPVOID *))(*(_QWORD *)v44 + 24LL);
          if ( (char *)v45 == (char *)CSnappedWindowModel::GetSnappedWindowsOnMonitor )
            SnappedWindowsOnMonitor = CSnappedWindowModel::GetSnappedWindowsOnMonitor(v44, punk, 1LL, &pv);
          else
            SnappedWindowsOnMonitor = v45(v44, punk, 1LL, &pv);
          if ( SnappedWindowsOnMonitor < 0 )
          {
            v78 = 335LL;
          }
          else
          {
            *(_QWORD *)&v91.left = 0LL;
            *(_QWORD *)&v91.right = 0LL;
            v90 = 0LL;
            SnappedWindowsOnMonitor = SnapLayoutHelpers::GetRectForRegion(
                                        left,
                                        (__int64 *)v83,
                                        0,
                                        (CImmersiveMonitor *)punk,
                                        (__int64)&pv,
                                        &v90,
                                        &v91,
                                        v94);
            if ( SnappedWindowsOnMonitor < 0 )
            {
              v78 = 347LL;
            }
            else
            {
              v92 = v90;
              SnappedWindowsOnMonitor = CSnapComponentTelemetry::SendSnapFillTypeEvent((__int64)v94, left, v83);
              if ( SnappedWindowsOnMonitor >= 0 )
                goto LABEL_65;
              v78 = 350LL;
            }
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v78,
            (unsigned int)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
            (const char *)(unsigned int)SnappedWindowsOnMonitor,
            cData);
LABEL_65:
          v47 = (__int64 *)pv;
          if ( pv )
          {
            if ( v100 )
            {
              do
              {
                Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(&v47[v43]);
                v47 = (__int64 *)pv;
                ++v43;
              }
              while ( v43 < v100 );
            }
            CoTaskMemFree(v47);
          }
          goto LABEL_66;
      }
      LODWORD(ppvOut) = v34;
      v54 = (void **)&v90;
      v55 = &ppvOut;
LABEL_74:
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::StartEndWindowStates<unsigned int,unsigned int>(
        v95,
        v55,
        v54);
      goto LABEL_75;
    }
    v11 = -2147019873;
    v70 = 222LL;
LABEL_146:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v70,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
      (const char *)v11,
      cData);
    goto LABEL_147;
  }
  return 0LL;
}
