/*
 * XREFs of WfpAleCreateSecondaryAppMetaData @ 0x1C0001838
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0003B64 (WfpAleProcessSocketOption.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00079C0 (InitializeEndpointContextFromParentContext.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 */

__int64 __fastcall WfpAleCreateSecondaryAppMetaData(void *Src, size_t Size, _QWORD *a3)
{
  __int64 v6; // rdi
  PVOID PoolWithQuotaTag; // rax
  __int64 v8; // rcx

  v6 = 0LL;
  PoolWithQuotaTag = ExAllocatePoolWithQuotaTag((POOL_TYPE)520, Size, 0x6D536C41u);
  *a3 = PoolWithQuotaTag;
  if ( !PoolWithQuotaTag )
    return WfpReportSysErrorAsNtStatus(v8, "ExAllocatePoolWithQuotaTag", 3221225495LL);
  memmove(PoolWithQuotaTag, Src, Size);
  return v6;
}
