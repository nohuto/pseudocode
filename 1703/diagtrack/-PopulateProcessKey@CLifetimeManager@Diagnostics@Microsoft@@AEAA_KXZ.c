/*
 * XREFs of ?PopulateProcessKey@CLifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x180009C28
 * Callers:
 *     ??0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000B830 (--0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAEKAEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180011A3C (-GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAEKAEAV-$unique_ptr@$$B.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CLifetimeManager::PopulateProcessKey(
        Microsoft::Diagnostics::CLifetimeManager *this)
{
  HANDLE CurrentProcess; // rax
  int TelemetryProcessInformation; // eax
  __int64 v3; // rdi
  void *Block; // [rsp+20h] [rbp-828h]
  _BYTE ProcessInformation[8]; // [rsp+30h] [rbp-818h] BYREF
  __int64 v7; // [rsp+38h] [rbp-810h]
  wil::details::in1diag3 *retaddr; // [rsp+848h] [rbp+0h]

  Block = 0LL;
  CurrentProcess = GetCurrentProcess();
  TelemetryProcessInformation = Microsoft::Diagnostics::Utils::Os::GetTelemetryProcessInformation(
                                  CurrentProcess,
                                  ProcessInformation);
  if ( TelemetryProcessInformation < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x310,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)TelemetryProcessInformation,
      0);
    v3 = 0LL;
  }
  else
  {
    v3 = v7;
  }
  if ( Block )
    operator delete(Block);
  return v3;
}
