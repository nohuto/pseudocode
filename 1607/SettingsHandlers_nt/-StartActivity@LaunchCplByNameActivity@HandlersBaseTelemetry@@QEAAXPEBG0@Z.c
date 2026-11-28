/*
 * XREFs of ?StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x1800C3DB0
 * Callers:
 *     ??$Start@AEBQEBGAEBQEBG@LaunchCplByNameActivity@HandlersBaseTelemetry@@SA?AV01@AEBQEBG0@Z @ 0x1800B8A0C (--$Start@AEBQEBGAEBQEBG@LaunchCplByNameActivity@HandlersBaseTelemetry@@SA-AV01@AEBQEBG0@Z.c)
 *     ?Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18023C250 (-Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18003F858 (-zInternalRelatedId@-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     _TlgCreateWsz @ 0x18005D70C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@HandlersBaseTraceLogging@@KAPEAV1@XZ @ 0x1800BF838 (-Instance@HandlersBaseTraceLogging@@KAPEAV1@XZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4184 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800C8A1C (-zInternalStart@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 */

void __fastcall HandlersBaseTelemetry::LaunchCplByNameActivity::StartActivity(
        HandlersBaseTelemetry::LaunchCplByNameActivity *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  struct HandlersBaseTraceLogging *v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  const GUID *v8; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-78h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-58h]
  int v12; // [rsp+68h] [rbp-50h]
  int v13; // [rsp+6Ch] [rbp-4Ch]
  _BYTE v14[16]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+80h] [rbp-38h] BYREF

  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v6 = HandlersBaseTraceLogging::Instance();
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x400000000000uLL) )
  {
    v13 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v12 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, a3);
    v8 = (const GUID *)wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v7, &unk_180374C69, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v8, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((HandlersBaseTelemetry::LaunchCplByNameActivity *)((char *)this + 8));
}
