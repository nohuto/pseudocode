/*
 * XREFs of ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U?$default_delete@VIFilterDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x1800F9BA8
 * Callers:
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800F1654 (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     IsPicRetrieveFileInfoPresent @ 0x1800073C4 (IsPicRetrieveFileInfoPresent.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800353B0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$make_unique@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VRegistryKeyFilterDef@Diagnostics@Microsoft@@U?$default_delete@VRegistryKeyFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800F9908 (--$make_unique@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VRegistr.c)
 *     ??$make_unique@VServiceStatusFilterDef@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VServiceStatusFilterDef@Diagnostics@Microsoft@@U?$default_delete@VServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800F99E8 (--$make_unique@VServiceStatusFilterDef@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VServi.c)
 *     ??$make_unique@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@U?$default_delete@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800F9A3C (--$make_unique@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VT.c)
 *     _lambda_2e57bfbde864b023dffabc0d5f92fc67_::operator() @ 0x1800F9B2C (_lambda_2e57bfbde864b023dffabc0d5f92fc67_--operator().c)
 *     ??0DualPropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FA8E0 (--0DualPropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0FileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FFAE8 (--0FileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SinglePropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180103070 (--0SinglePropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=9
_QWORD *__fastcall Microsoft::Diagnostics::IFilterDef::Create(_QWORD *a1, const wchar_t *a2)
{
  __int64 v3; // rax
  Microsoft::Diagnostics::DualPropertyFilterDef *v4; // rbx
  Microsoft::Diagnostics::FileInfoFilterDef *v5; // rax
  __int64 *v6; // rax
  __int64 v7; // rcx
  Microsoft::Diagnostics::DualPropertyFilterDef *v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::Diagnostics::DualPropertyFilterDef *v16; // [rsp+60h] [rbp+20h] BYREF

  if ( !_o__wcsicmp((const wchar_t *)L"dualtriggerpropertyfilter", a2) )
  {
    v16 = (Microsoft::Diagnostics::DualPropertyFilterDef *)operator new(0x158uLL);
    v3 = Microsoft::Diagnostics::DualPropertyFilterDef::DualPropertyFilterDef(v16);
LABEL_3:
    *a1 = v3;
    goto LABEL_4;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"fileinfofilter", a2) )
  {
    if ( IsPicRetrieveFileInfoPresent() )
    {
      v4 = (Microsoft::Diagnostics::DualPropertyFilterDef *)operator new(0x98uLL);
      v16 = v4;
      Microsoft::Diagnostics::FileInfoFilterDef::FileInfoFilterDef(v4);
      *(_QWORD *)v4 = &Microsoft::Diagnostics::PicFileInfoFilterDef::`vftable';
      *a1 = v4;
      goto LABEL_4;
    }
    v5 = (Microsoft::Diagnostics::FileInfoFilterDef *)operator new(0x98uLL);
    v3 = Microsoft::Diagnostics::FileInfoFilterDef::FileInfoFilterDef(v5);
    goto LABEL_3;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"registryfilter", a2) )
  {
    v6 = std::make_unique<Microsoft::Diagnostics::RegistryKeyFilterDef,,void>(&v16);
    v7 = *v6;
    *v6 = 0LL;
    *a1 = v7;
    v8 = v16;
    if ( !v16 )
      goto LABEL_4;
    goto LABEL_19;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"servicestatusfilter", a2) )
  {
    v9 = std::make_unique<Microsoft::Diagnostics::ServiceStatusFilterDef,,void>(&v16);
    v10 = *v9;
    *v9 = 0LL;
    *a1 = v10;
    v8 = v16;
    if ( !v16 )
      goto LABEL_4;
    goto LABEL_19;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"singletriggerpropertyfilter", a2) )
  {
    v16 = (Microsoft::Diagnostics::DualPropertyFilterDef *)operator new(0x100uLL);
    v3 = Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef(v16);
    goto LABEL_3;
  }
  if ( _o__wcsicmp((const wchar_t *)L"telemetryprotocolfilter", a2) )
  {
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x9D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filterdef.cpp",
      (const char *)0x490);
    *a1 = 0LL;
    return a1;
  }
  v11 = std::make_unique<Microsoft::Diagnostics::TelemetryProtocolFilterDef,,void>(&v16);
  v12 = *v11;
  *v11 = 0LL;
  *a1 = v12;
  v8 = v16;
  if ( v16 )
LABEL_19:
    (**(void (__fastcall ***)(Microsoft::Diagnostics::DualPropertyFilterDef *, __int64))v16)(v8, 1LL);
LABEL_4:
  lambda_2e57bfbde864b023dffabc0d5f92fc67_::operator()();
  return a1;
}
