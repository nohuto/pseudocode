/*
 * XREFs of UtcApi_IsTraceRunning @ 0x180103B90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0004@@@Z @ 0x1800AD580 (-IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagD.c)
 */

__int64 __fastcall UtcApi_IsTraceRunning(__int64 a1, unsigned int a2, _OWORD *a3, GUID *a4)
{
  int IsTraceRunning; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  __int64 result; // rax
  _OWORD v8[3]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v8[0] = *a3;
    v8[1] = a3[1];
    v8[2] = a3[2];
    IsTraceRunning = Microsoft::Diagnostics::CUtcApiManager::IsTraceRunning(
                       (char *)xmmword_1801CF050,
                       a2,
                       (__int64)v8,
                       a4);
    v6 = IsTraceRunning;
    if ( IsTraceRunning < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)IsTraceRunning);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v5);
  }
  return result;
}
