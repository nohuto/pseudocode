/*
 * XREFs of ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@@Z @ 0x18005CFC0
 * Callers:
 *     ?_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18005B374 (-_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180027A20 (-EnsureWatchingCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_P.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x180037794 (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 *     ??1SnapAssistProcessing@CSnapComponentTelemetry@@QEAA@XZ @ 0x180041680 (--1SnapAssistProcessing@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ?GetLastCommittedInputTypeForApplication@InputTracker@@EEAA?AW4InputTrackerType@@PEAUIApplicationView@@@Z @ 0x1800420E0 (-GetLastCommittedInputTypeForApplication@InputTracker@@EEAA-AW4InputTrackerType@@PEAUIApplicatio.c)
 *     ?_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ @ 0x18005C7A0 (-_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ.c)
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18005C7F0 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009F7A0 (-GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18012D0F4 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18012D0F4.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012D194 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18012D234 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::TriggerSnapAssistFromApplicationArrangedNotification(
        CSnapAssistControllerBase *this,
        struct IApplicationView *a2)
{
  struct WindowManagementLogging *v4; // rax
  const struct _TlgProvider_t *v5; // rbx
  __int64 (__fastcall *v6)(CWinRTApplicationView *__hidden, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  unsigned int v8; // ebx
  int (*v9)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int WorkArea; // eax
  struct IApplicationView *v11; // rdx
  const struct Geometry::CRect *v12; // r8
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, struct IUnknown *); // rax
  int LastCommittedInputTypeForApplication; // eax
  int v16; // ecx
  int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  DWORD CurrentThreadId; // eax
  const GUID *v22; // rax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  CImmersiveMonitor *v26; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v27; // [rsp+38h] [rbp-C8h] BYREF
  struct tagRECT v28; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v29[40]; // [rsp+50h] [rbp-B0h] BYREF
  char pData[32]; // [rsp+190h] [rbp+90h] BYREF
  DWORD *v31; // [rsp+1B0h] [rbp+B0h]
  int v32; // [rsp+1B8h] [rbp+B8h]
  int v33; // [rsp+1BCh] [rbp+BCh]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  if ( !CSnapAssistControllerBase::_IsTabletMode(this) )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      v29,
      "SnapAssistProcessing");
    v29[0] = &CSnapComponentTelemetry::SnapAssistProcessing::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(v29);
    v4 = WindowManagementLogging::Instance();
    v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
    if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x200000000000uLL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v33 = 0;
      v27 = CurrentThreadId;
      v31 = &v27;
      v32 = 4;
      v22 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(v29);
      TlgWrite(v5, &unk_180698C78, (LPCGUID)(v29[6] + 8LL), v22, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)v29);
    v26 = 0LL;
    *(_QWORD *)&v28.left = 0LL;
    *(_QWORD *)&v28.right = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v6 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 56LL);
    if ( v6 == CWinRTApplicationView::GetMonitor )
      Monitor = CWinRTApplicationView::GetMonitor(a2, &v26);
    else
      Monitor = v6(a2, &v26);
    v8 = Monitor;
    if ( Monitor < 0 )
    {
      v23 = (unsigned int)Monitor;
      v24 = 38LL;
      goto LABEL_29;
    }
    v9 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(*(_QWORD *)v26 + 88LL);
    if ( v9 == CImmersiveMonitor::GetWorkArea )
      WorkArea = CImmersiveMonitor::GetWorkArea(v26, &v28);
    else
      WorkArea = ((__int64 (__fastcall *)(CImmersiveMonitor *, struct tagRECT *))v9)(v26, &v28);
    v8 = WorkArea;
    if ( WorkArea < 0 )
    {
      v23 = (unsigned int)WorkArea;
      v24 = 39LL;
      goto LABEL_29;
    }
    if ( !SnapLayoutHelpers::IsSnappedWindow(a2, v11, v12) )
    {
LABEL_18:
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v29,
        0LL);
      v8 = 0;
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      CSnapComponentTelemetry::SnapAssistProcessing::~SnapAssistProcessing((CSnapComponentTelemetry::SnapAssistProcessing *)v29);
      return v8;
    }
    v13 = *((_QWORD *)this + 11);
    v14 = *(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v13 + 40LL);
    if ( v14 == InputTracker::GetLastCommittedInputTypeForApplication )
      LastCommittedInputTypeForApplication = InputTracker::GetLastCommittedInputTypeForApplication(
                                               v13,
                                               (struct IUnknown *)a2);
    else
      LastCommittedInputTypeForApplication = v14(v13, (struct IUnknown *)a2);
    v16 = LastCommittedInputTypeForApplication;
    if ( LastCommittedInputTypeForApplication == 3 )
    {
      v17 = 1;
    }
    else
    {
      v17 = 0;
      if ( v16 == 1 )
      {
        v18 = 2;
        goto LABEL_17;
      }
    }
    v18 = v17 & 0xFFFFFFFD;
LABEL_17:
    v19 = CSnapAssistControllerBase::_SnapAssistTriggered((__int64)this, 0LL, v26, 0LL, v18);
    v8 = v19;
    if ( v19 >= 0 )
      goto LABEL_18;
    v23 = (unsigned int)v19;
    v24 = 46LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)v23,
      cData);
    goto LABEL_19;
  }
  return 2147947423LL;
}
