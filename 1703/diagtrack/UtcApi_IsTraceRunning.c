/*
 * XREFs of UtcApi_IsTraceRunning @ 0x18015FC90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0004@@@Z @ 0x1800F9D30 (-IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagD.c)
 *     ?NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800FD37C (-NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FD424 (-NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_IsTraceRunning(__int64 a1, DWORD a2, _OWORD *a3, int *a4)
{
  int IsTraceRunning; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  _OWORD v11[4]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionBegin(*(&xmmword_18024C5A8 + 1), a2);
    v11[0] = *a3;
    v11[1] = a3[1];
    v11[2] = a3[2];
    IsTraceRunning = Microsoft::Diagnostics::CUtcApiManager::IsTraceRunning(
                       (__int64)*(&xmmword_18024C568 + 1),
                       a2,
                       (__int64)v11,
                       a4);
    v8 = IsTraceRunning;
    if ( IsTraceRunning < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x70,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)IsTraceRunning);
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionEnd(*(&xmmword_18024C5A8 + 1));
    result = v8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x70,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v9);
  }
  return result;
}
