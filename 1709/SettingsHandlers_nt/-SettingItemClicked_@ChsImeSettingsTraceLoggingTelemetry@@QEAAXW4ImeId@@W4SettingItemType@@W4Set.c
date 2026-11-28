/*
 * XREFs of ?SettingItemClicked_@ChsImeSettingsTraceLoggingTelemetry@@QEAAXW4ImeId@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@Z @ 0x18011764C
 * Callers:
 *     ??$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4ImeId@@$$QEAW4SettingItemType@@$$QEAW4SettingItemAction@@$$QEA_N$$QEAPEBG@Z @ 0x18002743C (--$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@ChsImeSettingsTrac.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180072B48 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180072BF4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ?GetSerializedAction@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@Z @ 0x180103E04 (-GetSerializedAction@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?get@?$static_lazy@VChsImeSettingsTraceLogging@@@details@wil@@QEAAPEAVChsImeSettingsTraceLogging@@P6AXXZ@Z @ 0x18011C830 (-get@-$static_lazy@VChsImeSettingsTraceLogging@@@details@wil@@QEAAPEAVChsImeSettingsTraceLogging.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ChsImeSettingsTraceLoggingTelemetry::SettingItemClicked_(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        _WORD *a6)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  const struct _TlgProvider_t *v9; // rdi
  int v10; // ebx
  wchar_t *v11; // rdx
  const WCHAR *v12; // rdx
  const WCHAR *v13; // rdx
  LPCWSTR pwsz[4]; // [rsp+40h] [rbp-61h] BYREF
  LPCWSTR v16[5]; // [rsp+60h] [rbp-41h] BYREF
  _BYTE pData[32]; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v18[16]; // [rsp+A8h] [rbp+7h] BYREF
  _BYTE v19[16]; // [rsp+B8h] [rbp+17h] BYREF
  _BYTE v20[16]; // [rsp+C8h] [rbp+27h] BYREF

  ChsImeSettingsTraceLoggingTelemetry::GetSerializedAction(a1, (__int64)v16, a3, a4, a5, a6);
  v8 = wil::details::static_lazy<ChsImeSettingsTraceLogging>::get(
         v7,
         lambda_9751560b773e4478b2ab1bc3741892fd_::_lambda_invoker_cdecl_);
  v9 = *(const struct _TlgProvider_t **)(v8 + 8);
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 8), 0x400000000000uLL) )
  {
    if ( a2 )
    {
      v10 = a2 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
          v11 = L"InvalidD";
        else
          v11 = L"ErrorD";
      }
      else
      {
        v11 = L"ChsWubiD";
      }
    }
    else
    {
      v11 = L"ChsPinyinD";
    }
    std::wstring::wstring((void **)pwsz, (void **)v11);
    v12 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v12 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v12);
    v13 = (const WCHAR *)v16;
    if ( v16[3] >= (LPCWSTR)8 )
      v13 = v16[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v13);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, L"1.0.D.20170614");
    TlgWrite(v9, &unk_1802F7847, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy((void **)pwsz, 1, 0LL);
  }
  return std::wstring::_Tidy((void **)v16, 1, 0LL);
}
