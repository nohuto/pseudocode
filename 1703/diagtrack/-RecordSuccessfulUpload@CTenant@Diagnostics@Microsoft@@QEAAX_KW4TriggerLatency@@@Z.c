/*
 * XREFs of ?RecordSuccessfulUpload@CTenant@Diagnostics@Microsoft@@QEAAX_KW4TriggerLatency@@@Z @ 0x18016074C
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x1800188C8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingsKey@CTenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005EB7C (-GetSettingsKey@CTenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RecordSuccessfulUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800D8AF0 (-RecordSuccessfulUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CTenant::RecordSuccessfulUpload(__int64 a1, __int64 a2, char a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  const char *v8; // r9
  Microsoft::Diagnostics::CBandwidthMonitor *v9; // rcx
  const wchar_t *v10; // rdi
  unsigned __int16 *SettingsKey; // rsi
  int v12; // eax
  int v13; // eax
  unsigned int v14; // [rsp+20h] [rbp-68h]
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-58h] BYREF
  __int64 v16; // [rsp+38h] [rbp-50h]
  __int64 v17; // [rsp+40h] [rbp-48h]
  _QWORD v18[4]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v16 = -2LL;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v17 = a1 + 8;
  v7 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v7 )
    std::_Throw_C_error(v7);
  v9 = *(Microsoft::Diagnostics::CBandwidthMonitor **)(a1 + 112);
  if ( v9 )
    Microsoft::Diagnostics::CBandwidthMonitor::RecordSuccessfulUpload(v9, a2);
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v10 = L"LastCostDeferredUploadTime";
    }
    else
    {
      if ( a3 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          106LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          v8);
        __debugbreak();
      }
      v10 = L"LastRealtimeUploadTime";
    }
  }
  else
  {
    v10 = L"LastNormalUploadTime";
  }
  SettingsKey = (unsigned __int16 *)Microsoft::Diagnostics::CTenant::GetSettingsKey(a1, v18);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *((_QWORD *)SettingsKey + 3) >= 8uLL )
    SettingsKey = *(unsigned __int16 **)SettingsKey;
  v12 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          SettingsKey,
          (const WCHAR *)v10,
          *(_QWORD *)&SystemTimeAsFileTime,
          v14);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x70,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
      (const char *)(unsigned int)v12);
  std::wstring::_Tidy_deallocate_only((__int64)v18);
  v13 = _Mtx_unlock(v6);
  if ( v13 )
    std::_Throw_C_error(v13);
}
