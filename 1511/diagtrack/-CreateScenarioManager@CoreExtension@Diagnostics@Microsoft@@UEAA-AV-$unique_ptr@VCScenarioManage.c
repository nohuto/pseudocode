/*
 * XREFs of ?CreateScenarioManager@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VCScenarioManager@Diagnostics@Microsoft@@U?$default_delete@VCScenarioManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180085630
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique@VCScenarioManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCScenarioManager@Diagnostics@Microsoft@@U?$default_delete@VCScenarioManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18008568C (--$make_unique@VCScenarioManager@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCScenarioM.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800B9340 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CoreExtension::CreateScenarioManager(__int64 a1, __int64 a2)
{
  char v4; // [rsp+30h] [rbp-68h] BYREF
  int v5; // [rsp+34h] [rbp-64h]
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v7[16]; // [rsp+60h] [rbp-38h] BYREF
  char *v8; // [rsp+70h] [rbp-28h]
  int v9; // [rsp+78h] [rbp-20h]
  int v10; // [rsp+7Ch] [rbp-1Ch]

  v5 = 0;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v7, "Windows");
    v10 = 0;
    v8 = &v4;
    v4 = 1;
    v9 = 1;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C0AC, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  nstd::make_unique<Microsoft::Diagnostics::CScenarioManager,>(a2);
  return a2;
}
