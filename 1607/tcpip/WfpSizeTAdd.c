/*
 * XREFs of WfpSizeTAdd @ 0x1C0083980
 * Callers:
 *     WfpAlepCopyCredentialData @ 0x1C00836B8 (WfpAlepCopyCredentialData.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C014347C (AleCalculateRedirectRecordsBufferSize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 */

__int64 __fastcall WfpSizeTAdd(unsigned __int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx

  v3 = 0LL;
  if ( a1 > -1 - a2 )
    v3 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSizeTAdd", -1073741675);
  else
    *a3 = a1 + a2;
  if ( v3 )
    WfpReportError(v3, (int)"WfpSizeTAdd");
  return v3;
}
