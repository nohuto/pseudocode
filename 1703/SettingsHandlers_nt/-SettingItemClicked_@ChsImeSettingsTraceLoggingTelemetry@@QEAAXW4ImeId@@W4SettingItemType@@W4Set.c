/*
 * XREFs of ?SettingItemClicked_@ChsImeSettingsTraceLoggingTelemetry@@QEAAXW4ImeId@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@Z @ 0x18015CAFC
 * Callers:
 *     ??$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@AEA_NAEAPEBG@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4ImeId@@$$QEAW4SettingItemType@@$$QEAW4SettingItemAction@@AEA_NAEAPEBG@Z @ 0x180124310 (--$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@AEA_NAEAPEBG@ChsImeSettin.c)
 *     ??$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@AEA_NAEAY04$$CBG@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4ImeId@@$$QEAW4SettingItemType@@$$QEAW4SettingItemAction@@AEA_NAEAY04$$CBG@Z @ 0x180124424 (--$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@AEA_NAEAY04$$CBG@ChsImeSe.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18007492C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?GetSerializedAction@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@Z @ 0x180146F54 (-GetSerializedAction@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ImeId@@@Z @ 0x18015CE7C (-ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?get@?$static_lazy@VChsImeSettingsTraceLogging@@@details@wil@@QEAAPEAVChsImeSettingsTraceLogging@@P6AXXZ@Z @ 0x1801614B0 (-get@-$static_lazy@VChsImeSettingsTraceLogging@@@details@wil@@QEAAPEAVChsImeSettingsTraceLogging.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ChsImeSettingsTraceLoggingTelemetry::SettingItemClicked_(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        _WORD *a6)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  const struct _TlgProvider_t *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  const WCHAR *v12; // rdx
  LPCWSTR pwsz[4]; // [rsp+38h] [rbp-71h] BYREF
  void *v14[5]; // [rsp+58h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v16[16]; // [rsp+A0h] [rbp-9h] BYREF
  _BYTE v17[16]; // [rsp+B0h] [rbp+7h] BYREF
  _BYTE v18[16]; // [rsp+C0h] [rbp+17h] BYREF

  ChsImeSettingsTraceLoggingTelemetry::GetSerializedAction(a1, (__int64)pwsz, a3, a4, a5, a6);
  v8 = wil::details::static_lazy<ChsImeSettingsTraceLogging>::get(
         v7,
         lambda_9751560b773e4478b2ab1bc3741892fd_::_lambda_invoker_cdecl_);
  v9 = *(const struct _TlgProvider_t **)(v8 + 8);
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 8), 0x400000000000uLL) )
  {
    v11 = ChsImeSettingsTraceLoggingTelemetry::ToString(v10, v14, a2);
    if ( *(_QWORD *)(v11 + 24) >= 8uLL )
      v11 = *(_QWORD *)v11;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, (LPCWSTR)v11);
    v12 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v12 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v12);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, L"1.0.D.20161010");
    TlgWrite(v9, &unk_18032A781, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy(v14, 1, 0LL);
  }
  std::wstring::_Tidy((void **)pwsz, 1, 0LL);
}
