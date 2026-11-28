/*
 * XREFs of IPsecToggleFragGrouping @ 0x1C020E288
 * Callers:
 *     IPsecDerefOrDisableFwdStateTracking @ 0x1C020D51C (IPsecDerefOrDisableFwdStateTracking.c)
 *     IPsecRefOrEnableFwdStateTracking @ 0x1C020E208 (IPsecRefOrEnableFwdStateTracking.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecToggleFragGrouping(int a1, char a2)
{
  __int64 v4; // rsi
  KIRQL v5; // al
  const NPI_MODULEID *v6; // r8
  KIRQL v7; // bl
  int v8; // eax
  __int64 v9; // rcx
  _BYTE v11[128]; // [rsp+40h] [rbp-98h] BYREF

  v4 = 0LL;
  memset(v11, 255, sizeof(v11));
  v11[112] = a2;
  v5 = KfRaiseIrql(2u);
  v6 = &NPI_MS_IPV4_MODULEID;
  v7 = v5;
  if ( a1 )
    v6 = &NPI_MS_IPV6_MODULEID;
  v8 = NsiSetAllParameters(1LL, 0LL, v6);
  if ( v8 )
    v4 = WfpReportSysErrorAsNtStatus(v9, (int)"NsiSetAllParameters", v8);
  KeLowerIrql(v7);
  if ( v4 )
    WfpReportErrorIPSec(v4, (int)"IPsecToggleFragGrouping");
  return v4;
}
