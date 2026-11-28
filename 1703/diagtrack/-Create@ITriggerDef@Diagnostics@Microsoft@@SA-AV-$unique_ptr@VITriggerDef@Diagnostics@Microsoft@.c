/*
 * XREFs of ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x18015E280
 * Callers:
 *     ?ParseTriggers@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180129988 (-ParseTriggers@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingSta.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateSz @ 0x1800D0B44 (_TlgCreateSz.c)
 *     ??$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18015E17C (--$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCETWTriggerDef.c)
 *     ??$make_unique@VCTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCTimeTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCTimeTriggerDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18015E1D8 (--$make_unique@VCTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCTimeTriggerD.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CETWTriggerDef **__fastcall Microsoft::Diagnostics::ITriggerDef::Create(
        Microsoft::Diagnostics::CETWTriggerDef **a1,
        __int64 a2)
{
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  Microsoft::Diagnostics::CETWTriggerDef **v6; // rax
  Microsoft::Diagnostics::CETWTriggerDef *v7; // rcx
  Microsoft::Diagnostics::CETWTriggerDef *v8; // rcx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  Microsoft::Diagnostics::CETWTriggerDef **v11; // rax
  Microsoft::Diagnostics::CETWTriggerDef *v12; // rcx
  char v14; // [rsp+38h] [rbp-29h] BYREF
  Microsoft::Diagnostics::CETWTriggerDef *v15; // [rsp+40h] [rbp-21h] BYREF
  int v16; // [rsp+48h] [rbp-19h]
  __int64 v17; // [rsp+50h] [rbp-11h]
  _BYTE pData[32]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v19[16]; // [rsp+78h] [rbp+17h] BYREF
  char *v20; // [rsp+88h] [rbp+27h]
  int v21; // [rsp+90h] [rbp+2Fh]
  int v22; // [rsp+94h] [rbp+33h]

  v17 = -2LL;
  v16 = 0;
  if ( (unsigned int)_o__wcsicmp(L"etwtrigger", a2) )
  {
    if ( (unsigned int)_o__wcsicmp(L"timetrigger", a2) )
    {
      *a1 = 0LL;
      return a1;
    }
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v19, "TimeTrigger");
      v14 = 1;
      v20 = &v14;
      v21 = 1;
      v22 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D3624, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v11 = (Microsoft::Diagnostics::CETWTriggerDef **)std::make_unique<Microsoft::Diagnostics::CTimeTriggerDef,>(&v15);
    v12 = *v11;
    *v11 = 0LL;
    *a1 = v12;
    v8 = v15;
    if ( v15 )
      goto LABEL_6;
  }
  else
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v19, "ETW");
      v14 = 1;
      v20 = &v14;
      v21 = 1;
      v22 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D3624, v4, v5, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v6 = std::make_unique<Microsoft::Diagnostics::CETWTriggerDef,>(&v15);
    v7 = *v6;
    *v6 = 0LL;
    *a1 = v7;
    v8 = v15;
    if ( v15 )
LABEL_6:
      (**(void (__fastcall ***)(Microsoft::Diagnostics::CETWTriggerDef *, __int64))v15)(v8, 1LL);
  }
  return a1;
}
