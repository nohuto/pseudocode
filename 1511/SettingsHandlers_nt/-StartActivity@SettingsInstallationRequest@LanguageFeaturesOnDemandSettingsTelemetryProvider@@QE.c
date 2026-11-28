/*
 * XREFs of ?StartActivity@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18014717C
 * Callers:
 *     ??$?0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV01@@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1801461E8 (--$-0AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV01@@SettingsInstallati.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180013B90 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180013BA4 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     _TlgCreateWsz @ 0x180063B78 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x18008F8E4 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800CCFF0 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 */

void __fastcall LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsInstallationRequest::StartActivity(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  const GUID *v10; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-78h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-58h]
  int v14; // [rsp+68h] [rbp-50h]
  int v15; // [rsp+6Ch] [rbp-4Ch]
  _BYTE v16[16]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-38h] BYREF

  wil::ActivityBase<1,35184372088832,5>::zInternalStart(a1);
  v6 = *(_QWORD *)(a1 + 48);
  v7 = *(const struct _TlgProvider_t **)(v6 + 40);
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 40), 0x200000000000uLL) )
  {
    v15 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v14 = 4;
    v8 = (const WCHAR *)std::wstring::c_str(a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v8);
    v9 = (const WCHAR *)std::wstring::c_str(a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v9);
    v10 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(a1);
    TlgWrite(v7, &unk_1802B9E86, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v10, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread(a1);
}
