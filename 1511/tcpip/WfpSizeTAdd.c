/*
 * XREFs of WfpSizeTAdd @ 0x1C0002A14
 * Callers:
 *     WfpAlepCopyCredentialData @ 0x1C0002A48 (WfpAlepCopyCredentialData.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C013AE34 (AleCalculateRedirectRecordsBufferSize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 */

__int64 __fastcall WfpSizeTAdd(unsigned __int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx

  v3 = 0LL;
  if ( a1 > -1 - a2 )
    v3 = WfpReportSysErrorAsNtStatus(a1, "WfpSizeTAdd", 3221225621LL);
  else
    *a3 = a1 + a2;
  if ( v3 )
    WfpReportError(v3, "WfpSizeTAdd");
  return v3;
}
