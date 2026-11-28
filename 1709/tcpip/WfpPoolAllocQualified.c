/*
 * XREFs of WfpPoolAllocQualified @ 0x1C000BFC0
 * Callers:
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C000A9A0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     WfpAleCaptureTokenIdByHandle @ 0x1C00136D0 (WfpAleCaptureTokenIdByHandle.c)
 *     WfpAllowBfeGenericAll @ 0x1C00B37AC (WfpAllowBfeGenericAll.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C0237E84 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPSecCreateSaV4 @ 0x1C023804C (IPSecCreateSaV4.c)
 *     IPSecCreateSaV6 @ 0x1C023837C (IPSecCreateSaV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 */

__int64 __fastcall WfpPoolAllocQualified(SIZE_T NumberOfBytes, POOL_TYPE PoolType, ULONG a3, _QWORD *a4)
{
  __int64 v5; // rdi
  PVOID PoolWithTag; // rax
  __int64 v7; // rcx
  __int64 v9; // rax

  v5 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(PoolType, NumberOfBytes, a3);
  *a4 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v9 = WfpReportSysErrorAsNtStatus(v7, "ExAllocatePoolWithTag", 3221225495LL);
    v5 = v9;
    if ( v9 )
      WfpReportError(v9, "WfpPoolAllocQualified");
  }
  return v5;
}
