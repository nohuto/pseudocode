/*
 * XREFs of BfeArrayValidate @ 0x1C018FDC4
 * Callers:
 *     BfeIPsecIdValidate @ 0x1C018FE6C (BfeIPsecIdValidate.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpReportSysErrorAsHResult @ 0x1C0164A78 (WfpReportSysErrorAsHResult.c)
 *     BfeIPsecTokenValidate @ 0x1C018FEF8 (BfeIPsecTokenValidate.c)
 */

__int64 __fastcall BfeArrayValidate(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // rsi

  v2 = 0LL;
  v3 = a1;
  if ( !a1 && a2 )
  {
    v4 = WfpReportSysErrorAsNtStatus(0LL, (int)"BfeArrayValidate", -1071513572);
LABEL_4:
    v2 = v4;
LABEL_10:
    if ( v2 )
    {
LABEL_11:
      WfpReportError(v2, (int)"BfeArrayValidate");
      return v2;
    }
    return v2;
  }
  v5 = 24 * a2;
  if ( !is_mul_ok(a2, 0x18uLL) )
  {
    v4 = WfpReportSysErrorAsHResult(a1, "ULongLongMult", 2147942934LL);
    goto LABEL_4;
  }
  v6 = v5 + a1;
  if ( a1 < v5 + a1 )
  {
    while ( 1 )
    {
      v2 = BfeIPsecTokenValidate(v3);
      if ( v2 )
        goto LABEL_11;
      v3 += 24LL;
      if ( v3 >= v6 )
        goto LABEL_10;
    }
  }
  return v2;
}
