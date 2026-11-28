/*
 * XREFs of WfpUINT32Add @ 0x1C0059080
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C0058BA0 (WfpAlepSetPeerTarget.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 */

__int64 __fastcall WfpUINT32Add(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v3; // rbx

  v3 = 0LL;
  if ( (unsigned int)a1 > -1 - a2 )
    v3 = WfpReportSysErrorAsNtStatus(a1, "WfpUINT32Add", 3221225621LL);
  else
    *a3 = a1 + a2;
  if ( v3 )
    WfpReportError(v3, "WfpUINT32Add");
  return v3;
}
