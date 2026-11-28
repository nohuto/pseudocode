/*
 * XREFs of ?StartActivity@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ @ 0x18054E904
 * Callers:
 *     ??$Start@$$V@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA?AV012@XZ @ 0x18054D388 (--$Start@$$V@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA-AV012@XZ.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18001910C (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::StartActivity(
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity *this)
{
  struct WindowManagementLogging *v2; // rax
  __int64 v3; // rdx
  const struct _TlgProvider_t *v4; // rdi
  const GUID *v5; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  wil::ActivityBase<WindowManagementLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v2 = WindowManagementLogging::Instance();
  v4 = (const struct _TlgProvider_t *)*((_QWORD *)v2 + 1);
  if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v2 + 1), 0x800000000000uLL) )
  {
    v10 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v9 = 4;
    v5 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v4, &unk_1806A0A49, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching(
      (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity *)((char *)this + 8),
      v3);
}
