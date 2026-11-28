/*
 * XREFs of ?XboxMaintenanceWindowWnfCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800BFA20
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001D754 (-ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800B9340 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800BF9F4 (-Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CSystemStateManager::XboxMaintenanceWindowWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        Microsoft::Diagnostics::CSystemStateManager *a4,
        int *a5,
        ULONG a6)
{
  int v8; // ebx
  const CHAR *v9; // rdx
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v11[16]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( a6 < 4 )
    return wil::details::in1diag3::Return_NtStatusPreRelease(
             retaddr,
             (void *)0x4F,
             (__int64)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
             (const char *)0xC0000206LL);
  v8 = *a5;
  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000uLL) )
  {
    v9 = "Enter";
    if ( !v8 )
      v9 = "Exit";
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v11, v9);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129DA1, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v8 )
    Microsoft::Diagnostics::CSystemStateManager::ProcessConditionalTimers(a4);
  return 0LL;
}
