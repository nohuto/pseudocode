/*
 * XREFs of ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z @ 0x1801D51E0
 * Callers:
 *     ??$Start@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@PEBGH@RadioEnabledActivity@RadioSettingsTelemetry@@SA?AV01@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@$$QEAPEBG$$QEAH@Z @ 0x1801D05D0 (--$Start@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@PEBGH@RadioEnabledActivity@RadioSettingsTelemetry.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18003F858 (-zInternalRelatedId@-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     _TlgCreateWsz @ 0x18005D70C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4184 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Instance@SettingsHandlersLogging@@KAPEAV1@XZ @ 0x180190DFC (-Instance@SettingsHandlersLogging@@KAPEAV1@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801D670C (-zInternalStart@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 */

void __fastcall RadioSettingsTelemetry::RadioEnabledActivity::StartActivity(
        RadioSettingsTelemetry::RadioEnabledActivity *this,
        char a2,
        int a3,
        const WCHAR *a4,
        int a5)
{
  struct SettingsHandlersLogging *v7; // rax
  const struct _TlgProvider_t *v8; // rdi
  int v9; // r10d
  const GUID *v10; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-61h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-51h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-31h]
  int v14; // [rsp+68h] [rbp-29h]
  int v15; // [rsp+6Ch] [rbp-25h]
  char *v16; // [rsp+70h] [rbp-21h]
  int v17; // [rsp+78h] [rbp-19h]
  int v18; // [rsp+7Ch] [rbp-15h]
  int *v19; // [rsp+80h] [rbp-11h]
  int v20; // [rsp+88h] [rbp-9h]
  int v21; // [rsp+8Ch] [rbp-5h]
  _BYTE v22[16]; // [rsp+90h] [rbp-1h] BYREF
  int *v23; // [rsp+A0h] [rbp+Fh]
  int v24; // [rsp+A8h] [rbp+17h]
  int v25; // [rsp+ACh] [rbp+1Bh]
  char v26; // [rsp+F8h] [rbp+67h] BYREF
  int v27; // [rsp+100h] [rbp+6Fh] BYREF

  v27 = a3;
  v26 = a2;
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v7 = SettingsHandlersLogging::Instance();
  v8 = (const struct _TlgProvider_t *)*((_QWORD *)v7 + 1);
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x400000000000uLL) )
  {
    v15 = 0;
    v18 = 0;
    v21 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v16 = &v26;
    v19 = &v27;
    v14 = 4;
    v17 = 1;
    v20 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, a4);
    v25 = 0;
    v23 = &a5;
    v24 = v9;
    v10 = (const GUID *)wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v8, &unk_18037CD75, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v10, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((RadioSettingsTelemetry::RadioEnabledActivity *)((char *)this + 8));
}
