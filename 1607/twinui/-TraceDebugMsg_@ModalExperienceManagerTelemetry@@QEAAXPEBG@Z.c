/*
 * XREFs of ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180413F14
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_5f764fbf518d2dfd67b32a65ca4a2b8a_@@@details@wil@@QEAA@XZ @ 0x18040DB88 (--1-$ScopeExitFn@V_lambda_5f764fbf518d2dfd67b32a65ca4a2b8a_@@@details@wil@@QEAA@XZ.c)
 *     ??1ViewInfo@@QEAA@XZ @ 0x18040E0C0 (--1ViewInfo@@QEAA@XZ.c)
 *     ??1ViewInfoAuto@@QEAA@XZ @ 0x18040E13C (--1ViewInfoAuto@@QEAA@XZ.c)
 *     _lambda_c6f5edad736301aadd2a5a02c28c2095_::operator() @ 0x18040E56C (_lambda_c6f5edad736301aadd2a5a02c28c2095_--operator().c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x180410260 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$0 @ 0x18041052A (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$0.c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x180411374 (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?Run@?$CTaskWrapper@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180411C20 (-Run@-$CTaskWrapper@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x180415D10 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindow.c)
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180416390 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@She.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1804168FC (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch$0 @ 0x1804176B5 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--catch$0.c)
 * Callees:
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D601C (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall ModalExperienceManagerTelemetry::TraceDebugMsg_(ModalExperienceManagerTelemetry *this, const WCHAR *a2)
{
  TraceLoggingHProvider v3; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( **((_DWORD **)ModalExperienceManagerTelemetry::Instance() + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v5, a2);
    TlgWrite(v3, &unk_1806917D1, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
