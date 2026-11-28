/*
 * XREFs of ?DoCaptureState@CSettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800EF870
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?LogSettings@CSettingsManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x18002BA60 (-LogSettings@CSettingsManager@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@6@K@Z @ 0x18005CBB4 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::DoCaptureState(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  const char *v4; // r9
  const GUID *v5; // r8
  const GUID *v6; // r9
  _QWORD v7[8]; // [rsp+40h] [rbp-78h] BYREF
  const void *Src[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CB76E, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
  try
  {
    std::wstring::wstring(Src, L"%DiagtrackRegistryRoot%\\SettingsRequests");
    v7[0] = off_18019CB90;
    v7[7] = v7;
    Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey((__int64)Src, (__int64)v7, 0xF003Fu);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    Microsoft::Diagnostics::CSettingsManager::LogSettings(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA78,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      v4);
  }
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CB73D, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
  }
}
