/*
 * XREFs of ?StartActivity@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1801669D4
 * Callers:
 *     ??$Start@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@SA?AV01@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180165C60 (--$Start@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV12@@SettingsInstal.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18003FCAC (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800402D0 (-zInternalRelatedId@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     _TlgCreateWsz @ 0x18007492C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1ED4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VLanguageFeaturesOnDemandSettings@@@details@wil@@QEAAPEAVLanguageFeaturesOnDemandSettings@@P6AXXZ@Z @ 0x18011BAE8 (-get@-$static_lazy@VLanguageFeaturesOnDemandSettings@@@details@wil@@QEAAPEAVLanguageFeaturesOnDe.c)
 *     ?zInternalStart@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18011BE4C (-zInternalStart@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 */

void __fastcall LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsInstallationRequest::StartActivity(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v6; // rcx
  LPVOID v7; // rax
  const struct _TlgProvider_t *v8; // rdi
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  const GUID *v11; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-78h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-58h]
  int v15; // [rsp+68h] [rbp-50h]
  int v16; // [rsp+6Ch] [rbp-4Ch]
  _BYTE v17[16]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v18[16]; // [rsp+80h] [rbp-38h] BYREF

  wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
  v7 = wil::details::static_lazy<LanguageFeaturesOnDemandSettings>::get(
         v6,
         (void (__cdecl *)())lambda_155d4c50ef61e8401b7f506dc6612b37_::_lambda_invoker_cdecl_);
  v8 = (const struct _TlgProvider_t *)*((_QWORD *)v7 + 1);
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x200000000000uLL) )
  {
    v16 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v15 = 4;
    v9 = (const WCHAR *)std::wstring::c_str(a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v9);
    v10 = (const WCHAR *)std::wstring::c_str(a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v10);
    v11 = (const GUID *)wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    TlgWrite(v8, &unk_18032A7BA, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v11, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
