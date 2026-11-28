/*
 * XREFs of UtcApi_GetActiveTraceRuntime @ 0x180103950
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetActiveTraceRuntime@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1800ACAF0 (-GetActiveTraceRuntime@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002.c)
 */

__int64 __fastcall UtcApi_GetActiveTraceRuntime(__int64 a1, unsigned int a2, GUID *a3, GUID *a4)
{
  int ActiveTraceRuntime; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    ActiveTraceRuntime = Microsoft::Diagnostics::CUtcApiManager::GetActiveTraceRuntime(
                           (char *)xmmword_1801CF050,
                           a2,
                           a3,
                           a4);
    v6 = ActiveTraceRuntime;
    if ( ActiveTraceRuntime < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)ActiveTraceRuntime);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v5);
  }
  return result;
}
