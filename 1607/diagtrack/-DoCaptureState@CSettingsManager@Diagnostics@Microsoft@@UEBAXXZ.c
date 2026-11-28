/*
 * XREFs of ?DoCaptureState@CSettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800A0CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?DoForEachValueInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@5@K@Z @ 0x18008A50C (-DoForEachValueInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::DoCaptureState(
        Microsoft::Diagnostics::CSettingsManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  const GUID *v4; // r8
  const char *v5; // r9
  _QWORD v6[8]; // [rsp+40h] [rbp-78h] BYREF
  WCHAR pData[16]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C3F0, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    std::wstring::wstring((char *)pData, (char *)L"%DiagtrackRegistryRoot%\\SettingsRequests");
    v6[0] = &std::_Func_impl<_lambda_dd0500d5b4bd366ad90cfc8e57f6f710_,std::allocator<int>,bool,std::wstring const &,std::wstring const &,unsigned long,void *,unsigned long>::`vftable';
    v6[7] = v6;
    Microsoft::Diagnostics::Utils::DoForEachValueInRegistryKey(pData, (__int64)v6);
    std::wstring::_Tidy(pData, 1, 0LL);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x9B8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      v5);
  }
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C3BF, v4, (LPCGUID)v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
