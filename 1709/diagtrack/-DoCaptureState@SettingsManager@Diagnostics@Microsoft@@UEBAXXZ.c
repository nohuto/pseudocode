/*
 * XREFs of ?DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18007FBC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@6@K@Z @ 0x180046C38 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800860C4 (-LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::DoCaptureState(Microsoft::Diagnostics::SettingsManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  const char *v4; // r9
  const GUID *v5; // r8
  const GUID *v6; // r9
  _QWORD v7[8]; // [rsp+40h] [rbp-78h] BYREF
  _QWORD pData[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80200uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E0BC6, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    std::wstring::wstring((char *)pData, L"%DiagtrackRegistryRoot%\\SettingsRequests");
    v7[0] = off_1801B3790;
    v7[7] = v7;
    Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(pData, (__int64)v7, 0xF003Fu);
    std::wstring::_Tidy_deallocate((__int64)pData);
    Microsoft::Diagnostics::SettingsManager::LogSettings(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xBA3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      v4);
  }
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80200uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E0B45, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
