/*
 * XREFs of UtcApi_GetKnownTraceList @ 0x18015F880
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800F900C (-GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 *     ?NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800FD37C (-NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FD424 (-NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_GetKnownTraceList(__int64 a1, DWORD a2, _QWORD *a3, _DWORD *a4)
{
  int KnownTraceList; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionBegin(*(&xmmword_18024C5A8 + 1), a2);
    KnownTraceList = Microsoft::Diagnostics::CUtcApiManager::GetKnownTraceList(
                       (__int64)*(&xmmword_18024C568 + 1),
                       a2,
                       a3,
                       a4);
    v8 = KnownTraceList;
    if ( KnownTraceList < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x82,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)KnownTraceList);
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionEnd(*(&xmmword_18024C5A8 + 1));
    result = v8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x82,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v9);
  }
  return result;
}
