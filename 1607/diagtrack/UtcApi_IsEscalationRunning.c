/*
 * XREFs of UtcApi_IsEscalationRunning @ 0x180103A70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEscalationRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800AD220 (-IsEscalationRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 */

__int64 __fastcall UtcApi_IsEscalationRunning(__int64 a1, struct _GUID *a2, const GUID *a3, const GUID *a4)
{
  int IsEscalationRunning; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  __int64 result; // rax
  struct _GUID v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v8 = *a2;
    IsEscalationRunning = Microsoft::Diagnostics::CUtcApiManager::IsEscalationRunning(
                            (char *)xmmword_1801CF050,
                            &v8,
                            a3,
                            a4);
    v6 = IsEscalationRunning;
    if ( IsEscalationRunning < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)IsEscalationRunning);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x54,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v5);
  }
  return result;
}
