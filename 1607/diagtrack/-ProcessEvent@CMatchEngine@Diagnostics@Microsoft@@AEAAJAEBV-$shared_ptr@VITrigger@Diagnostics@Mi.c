/*
 * XREFs of ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18000A428
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000A4E0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C78F8 (-DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@Z @ 0x18000B560 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@.c)
 *     ?IsDefaultTelemetry@ITrigger@Diagnostics@Microsoft@@UEBA_NXZ @ 0x18002AD00 (-IsDefaultTelemetry@ITrigger@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C9420 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CMatchEngine::ProcessEvent(
        __int64 a1,
        Microsoft::Diagnostics::ITrigger **a2)
{
  __int64 (*v4)(void); // rax
  char IsDefaultTelemetry; // al
  wil *v6; // rcx
  __int64 result; // rax
  __int64 v8; // rdx
  const WCHAR *v9; // rdx
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  UINT32 cData; // [rsp+20h] [rbp-88h]
  unsigned int v14; // [rsp+30h] [rbp-78h]
  LPCWSTR pwsz[4]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    if ( (_DWORD)hProvider && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::ITrigger *, LPCWSTR *))(*(_QWORD *)*a2 + 176LL))(*a2, pwsz);
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        v9 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v9 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v9);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016FAB1, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      LOBYTE(v8) = 1;
      std::wstring::_Tidy(pwsz, v8, 0LL);
    }
    v4 = *(__int64 (**)(void))(*(_QWORD *)*a2 + 104LL);
    if ( (char *)v4 == (char *)Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry )
      IsDefaultTelemetry = Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry(*a2);
    else
      IsDefaultTelemetry = v4();
    if ( IsDefaultTelemetry )
      Microsoft::Diagnostics::CAsimovUploader::UploadTrigger(*(&xmmword_1801CF000 + 1), (struct ITrigger *)*a2, 0LL);
    if ( (*((_BYTE *)*a2 + 200) & 4) != 0 )
      Microsoft::Diagnostics::CMatchEngine::ProcessEventMatches(a1, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    v14 = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x61,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
      (const char *)v14,
      cData);
    return v14;
  }
  return result;
}
