/*
 * XREFs of ?GetTotalBatteryCapacity@CSystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z @ 0x18009CD68
 * Callers:
 *     ?BeginTrackingSystemState@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180016B4C (-BeginTrackingSystemState@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _lambda_b3ad34f39449116b95c97d810dd44b72_::operator() @ 0x18009C398 (_lambda_b3ad34f39449116b95c97d810dd44b72_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180086FE8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSystemStateManager::GetTotalBatteryCapacity(unsigned int *a1)
{
  NTSTATUS v2; // eax
  _BYTE OutputBuffer[8]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v5; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = NtPowerInformation(SystemBatteryState, 0LL, 0, OutputBuffer, 0x20u);
  if ( v2 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x38D,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
             (const char *)(unsigned int)v2);
  if ( !OutputBuffer[1] )
    return 2147943567LL;
  if ( v5 < 0xE74 )
    return 2147942716LL;
  *a1 = v5;
  return 0LL;
}
