/*
 * XREFs of WfpAleBfeWatchDogCallback @ 0x1C00BB8C0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 WfpAleBfeWatchDogCallback()
{
  __int64 result; // rax
  __int64 v1; // rcx

  result = DbgkWerCaptureLiveKernelDump(L"WFP", 90LL, 0LL);
  if ( (_DWORD)result )
    return WfpReportSysErrorAsNtStatus(v1, (int)"DbgkWerCaptureLiveKernelDump", result);
  return result;
}
