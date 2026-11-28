/*
 * XREFs of ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAEKAEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180011A3C
 * Callers:
 *     ?PopulateProcessKey@CLifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x180009C28 (-PopulateProcessKey@CLifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x1800117C8 (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessIn.c)
 * Callees:
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180052E2C (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074F44 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800D2F2C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetTelemetryProcessInformation(
        HANDLE ProcessHandle,
        PVOID ProcessInformation,
        ULONG a3,
        PVOID *a4)
{
  PVOID v6; // rcx
  NTSTATUS v8; // eax
  __int64 v10; // rax
  int ReturnLength; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG ProcessInformationLength; // [rsp+50h] [rbp+18h] BYREF
  void *Block; // [rsp+58h] [rbp+20h] BYREF

  ProcessInformationLength = a3;
  v6 = *a4;
  *a4 = 0LL;
  if ( v6 )
    operator delete(v6);
  ProcessInformationLength = 0;
  v8 = NtQueryInformationProcess(
         ProcessHandle,
         ProcessTelemetryIdInformation,
         ProcessInformation,
         0x800u,
         &ProcessInformationLength);
  if ( v8 == -2147483643 )
  {
    v10 = std::make_unique<unsigned char [0]>(&Block, ProcessInformationLength);
    std::unique_ptr<unsigned char [0]>::operator=(a4, v10);
    if ( Block )
      operator delete(Block);
    v8 = NtQueryInformationProcess(
           ProcessHandle,
           ProcessTelemetryIdInformation,
           *a4,
           ProcessInformationLength,
           &ProcessInformationLength);
  }
  if ( v8 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x478,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             (const char *)(unsigned int)v8,
             ReturnLength);
  else
    return 0LL;
}
