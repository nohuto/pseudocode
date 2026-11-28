/*
 * XREFs of WfpPoolAllocQualified @ 0x1C0091104
 * Callers:
 *     WfpAleCaptureTokenIdByHandle @ 0x1C0004FA4 (WfpAleCaptureTokenIdByHandle.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0090AE0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     WfpAllowBfeGenericAll @ 0x1C0090F30 (WfpAllowBfeGenericAll.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C01FE8D4 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPSecCreateSaV4 @ 0x1C01FEA8C (IPSecCreateSaV4.c)
 *     IPSecCreateSaV6 @ 0x1C01FED68 (IPSecCreateSaV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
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
    v9 = WfpReportSysErrorAsNtStatus(v7, (int)"ExAllocatePoolWithTag", -1073741801);
    v5 = v9;
    if ( v9 )
      WfpReportError(v9, (int)"WfpPoolAllocQualified");
  }
  return v5;
}
