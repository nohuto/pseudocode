/*
 * XREFs of WfpPoolAllocQualified @ 0x1C00AD780
 * Callers:
 *     WfpAleCaptureTokenIdByHandle @ 0x1C00767E4 (WfpAleCaptureTokenIdByHandle.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00AD380 (IPSecNlClientTaskOffloadAddInterface.c)
 *     WfpAllowBfeGenericAll @ 0x1C00AD5B0 (WfpAllowBfeGenericAll.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C020FA14 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPSecCreateSaV4 @ 0x1C020FBCC (IPSecCreateSaV4.c)
 *     IPSecCreateSaV6 @ 0x1C020FEA8 (IPSecCreateSaV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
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
