/*
 * XREFs of BfeIPsecTokenValidate @ 0x1C016E6F0
 * Callers:
 *     BfeArrayValidate @ 0x1C016E5B8 (BfeArrayValidate.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 */

__int64 __fastcall BfeIPsecTokenValidate(_DWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  v1 = 0LL;
  if ( *a1 > 1u || a1[1] > 1u || a1[2] > 1u )
  {
    v2 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"BfeIPsecTokenValidate", -1071513571);
    v1 = v2;
    if ( v2 )
      WfpReportError(v2, (int)"BfeIPsecTokenValidate");
  }
  return v1;
}
