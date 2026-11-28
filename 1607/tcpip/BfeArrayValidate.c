/*
 * XREFs of BfeArrayValidate @ 0x1C017B3FC
 * Callers:
 *     BfeIPsecIdValidate @ 0x1C017B4A8 (BfeIPsecIdValidate.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpReportSysErrorAsHResult @ 0x1C0157778 (WfpReportSysErrorAsHResult.c)
 *     BfeIPsecTokenValidate @ 0x1C017B530 (BfeIPsecTokenValidate.c)
 */

__int64 __fastcall BfeArrayValidate(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  __int64 v4; // rax
  unsigned __int64 v5; // rsi

  v2 = 0LL;
  v3 = a1;
  if ( !a1 && a2 )
  {
    v4 = WfpReportSysErrorAsNtStatus(0LL, (int)"BfeArrayValidate", -1071513572);
LABEL_4:
    v2 = v4;
LABEL_11:
    if ( v2 )
    {
LABEL_12:
      WfpReportError(v2, (int)"BfeArrayValidate");
      return v2;
    }
    return v2;
  }
  if ( !is_mul_ok(a2, 0x18uLL) )
  {
    v4 = WfpReportSysErrorAsHResult(a1, (int)"ULongLongMult", -2147024362);
    goto LABEL_4;
  }
  v5 = 24 * a2 + a1;
  if ( BfeIPsecTokenValidate && a1 < v5 )
  {
    while ( 1 )
    {
      v2 = BfeIPsecTokenValidate(v3);
      if ( v2 )
        goto LABEL_12;
      v3 += 24LL;
      if ( v3 >= v5 )
        goto LABEL_11;
    }
  }
  return v2;
}
