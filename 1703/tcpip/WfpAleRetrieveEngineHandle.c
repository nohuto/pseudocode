/*
 * XREFs of WfpAleRetrieveEngineHandle @ 0x1C014F6B0
 * Callers:
 *     WfpAlepSecureSocketAddAsync @ 0x1C0146818 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAlepSecureSocketDeleteAsync @ 0x1C0146C10 (WfpAlepSecureSocketDeleteAsync.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 */

__int64 __fastcall WfpAleRetrieveEngineHandle(_QWORD *a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( (_DWORD)engineData == 2 )
  {
    *a1 = engineHandle;
  }
  else
  {
    *a1 = 0LL;
    v1 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"WfpAleRetrieveEngineHandle", -1073741823);
  }
  if ( v1 )
    WfpReportError(v1, (int)"WfpAleRetrieveEngineHandle");
  return v1;
}
