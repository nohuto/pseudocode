/*
 * XREFs of ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800427F8
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800428AC (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z @ 0x180040144 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18005D47C (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?IsDefaultTelemetry@ITrigger@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180087EF0 (-IsDefaultTelemetry@ITrigger@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CMatchEngine::ProcessEvent(
        __int64 a1,
        Microsoft::Diagnostics::ITrigger **a2)
{
  bool (__fastcall *v4)(Microsoft::Diagnostics::ITrigger *__hidden); // rdi
  bool IsDefaultTelemetry; // al
  wil *v6; // rcx
  __int64 result; // rax
  __int64 v8; // rdx
  const WCHAR *v9; // rdx
  unsigned int v11; // [rsp+30h] [rbp-88h]
  LPCWSTR pwsz[4]; // [rsp+40h] [rbp-78h] BYREF
  char pData[32]; // [rsp+60h] [rbp-58h] BYREF
  char v14[16]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    if ( hProvider && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::ITrigger *, LPCWSTR *))(*(_QWORD *)*a2 + 184LL))(*a2, pwsz);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v9 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v9 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v9);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B12A, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      LOBYTE(v8) = 1;
      std::wstring::_Tidy(pwsz, v8, 0LL);
    }
    v4 = *(bool (__fastcall **)(Microsoft::Diagnostics::ITrigger *__hidden))(*(_QWORD *)*a2 + 104LL);
    if ( v4 == Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry )
      IsDefaultTelemetry = Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry(*a2);
    else
      IsDefaultTelemetry = v4(*a2);
    if ( IsDefaultTelemetry )
      Microsoft::Diagnostics::CAsimovUploader::UploadTrigger(xmmword_180176D10, (struct ITrigger *)*a2);
    Microsoft::Diagnostics::CMatchEngine::ProcessEventMatches(a1, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    v11 = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x5C,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\matchengine.cpp",
      (const char *)v11);
    return v11;
  }
  return result;
}
