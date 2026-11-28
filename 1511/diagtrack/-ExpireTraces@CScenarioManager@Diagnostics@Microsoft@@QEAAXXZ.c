/*
 * XREFs of ?ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180006F80
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180016A20 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180007074 (-StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?IsForcePickAotRunning@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180009044 (-IsForcePickAotRunning@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009ED0 (-CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18000A198 (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 *     ?GetAlwaysOnTraceRuntimeSec@CTraceManager@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18000A564 (-GetAlwaysOnTraceRuntimeSec@CTraceManager@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x1800BCE58 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioManager::ExpireTraces(Microsoft::Diagnostics::CScenarioManager *this)
{
  Microsoft::Diagnostics::CTraceManager *v2; // rsi
  unsigned int *v3; // rdi
  int started; // eax
  wil *v5; // rcx
  unsigned int v6; // eax
  UINT32 cData; // [rsp+20h] [rbp-B8h]
  UINT32 cDataa; // [rsp+20h] [rbp-B8h]
  bool v9; // [rsp+30h] [rbp-A8h] BYREF
  char v10; // [rsp+31h] [rbp-A7h] BYREF
  bool v11; // [rsp+32h] [rbp-A6h] BYREF
  char v12; // [rsp+33h] [rbp-A5h] BYREF
  __int64 v13; // [rsp+38h] [rbp-A0h]
  _BYTE v14[32]; // [rsp+40h] [rbp-98h] BYREF
  char *v15; // [rsp+60h] [rbp-78h]
  int v16; // [rsp+68h] [rbp-70h]
  int v17; // [rsp+6Ch] [rbp-6Ch]
  char *v18; // [rsp+70h] [rbp-68h]
  int v19; // [rsp+78h] [rbp-60h]
  int v20; // [rsp+7Ch] [rbp-5Ch]
  bool *v21; // [rsp+80h] [rbp-58h]
  int v22; // [rsp+88h] [rbp-50h]
  int v23; // [rsp+8Ch] [rbp-4Ch]
  bool *v24; // [rsp+90h] [rbp-48h]
  int v25; // [rsp+98h] [rbp-40h]
  int v26; // [rsp+9Ch] [rbp-3Ch]
  _BYTE pData[32]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v13 = -2LL;
  try
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129F78, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v10 = 1;
    v12 = 0;
    v9 = 0;
    v11 = 0;
    if ( !Microsoft::Diagnostics::CTraceManager::IsForcePickAotRunning(*((Microsoft::Diagnostics::CTraceManager **)&xmmword_180176CF0
                                                                       + 1)) )
    {
      v10 = 0;
      v2 = (Microsoft::Diagnostics::CTraceManager *)*((_QWORD *)&xmmword_180176CF0 + 1);
      v3 = (unsigned int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((char *)this + 528);
      if ( Microsoft::Diagnostics::CTraceManager::GetAlwaysOnTraceRuntimeSec(v2) >= *v3 )
      {
        v12 = 1;
        Microsoft::Diagnostics::CTraceManager::CancelAOT(*((Microsoft::Diagnostics::CTraceManager **)&xmmword_180176CF0
                                                         + 1));
      }
      started = Microsoft::Diagnostics::CTraceManager::StartAOT(
                  *((Microsoft::Diagnostics::CTraceManager **)&xmmword_180176CF0 + 1),
                  &v11);
      if ( started < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x78E,
          (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
          (const char *)(unsigned int)started,
          cDataa);
    }
    v9 = Microsoft::Diagnostics::CTraceManager::StopAlternativeTraceIfExpired(*((LPCRITICAL_SECTION *)&xmmword_180176CF0
                                                                              + 1));
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v15 = &v10;
      v16 = 1;
      v17 = 0;
      v18 = &v12;
      v19 = 1;
      v20 = 0;
      v21 = &v11;
      v22 = 1;
      v23 = 0;
      v24 = &v9;
      v25 = 1;
      v26 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129F09, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v14);
    }
  }
  catch ( ... )
  {
    v6 = wil::ResultFromCaughtException(v5);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x79E,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)v6,
      cData);
  }
}
