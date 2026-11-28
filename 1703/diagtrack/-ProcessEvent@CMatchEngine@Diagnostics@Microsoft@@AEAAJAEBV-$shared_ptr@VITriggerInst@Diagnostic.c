/*
 * XREFs of ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18001FBFC
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001FCC0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011790C (-DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18001FAC4 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180023240 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@.c)
 *     ?IsDefaultTelemetry@ITriggerInst@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180041330 (-IsDefaultTelemetry@ITriggerInst@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CMatchEngine::ProcessEvent(
        Microsoft::Diagnostics::CMatchEngine *this,
        Microsoft::Diagnostics::ITriggerInst **a2)
{
  __int64 (*v4)(void); // rax
  char IsDefaultTelemetry; // al
  wil *v6; // rcx
  __int64 result; // rax
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  UINT32 cData; // [rsp+20h] [rbp-88h]
  unsigned int v13; // [rsp+30h] [rbp-78h]
  LPCWSTR pwsz[4]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    if ( hProvider && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *, LPCWSTR *))(*(_QWORD *)*a2 + 168LL))(*a2, pwsz);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10008uLL) )
      {
        v8 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v8 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v8);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CFD66, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate_only(pwsz);
    }
    v4 = *(__int64 (**)(void))(*(_QWORD *)*a2 + 136LL);
    if ( (char *)v4 == (char *)Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry )
      IsDefaultTelemetry = Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry(*a2);
    else
      IsDefaultTelemetry = v4();
    if ( IsDefaultTelemetry )
      Microsoft::Diagnostics::CAsimovUploader::UploadTrigger(xmmword_18024C528, *a2, 0LL);
    if ( (*((_BYTE *)*a2 + 280) & 4) != 0 )
      Microsoft::Diagnostics::CMatchEngine::ProcessEventMatches(this, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    v13 = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x61,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
      (const char *)v13,
      cData);
    return v13;
  }
  return result;
}
