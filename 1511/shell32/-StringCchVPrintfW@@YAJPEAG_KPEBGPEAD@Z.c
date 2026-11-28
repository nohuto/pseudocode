/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18002FE30
 * Callers:
 *     ??$_InitializeHelper@V_lambda_e2e9d299cc94a07040521b459f690831_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_e2e9d299cc94a07040521b459f690831_@@@Z @ 0x18002FCF0 (--$_InitializeHelper@V_lambda_e2e9d299cc94a07040521b459f690831_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x1802293BC (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     WriteSetupErrorLogEntry @ 0x1802485DC (WriteSetupErrorLogEntry.c)
 *     ??$_InitializeHelper@V_lambda_54c282021b227f38ee2914b3123e6cfb_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_54c282021b227f38ee2914b3123e6cfb_@@@Z @ 0x1803D886C (--$_InitializeHelper@V_lambda_54c282021b227f38ee2914b3123e6cfb_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x1804F9824 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     IDebugOutput_WriteLine @ 0x18050C918 (IDebugOutput_WriteLine.c)
 *     ?FormatLoggingMessage@details@Tracing@PPI@Microsoft@@YAXPEAG_KPEBDPEAD@Z @ 0x180567CC0 (-FormatLoggingMessage@details@Tracing@PPI@Microsoft@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18056F588 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x18058ABC4 (-DbgPrintfW@@YAXKPEBGZZ.c)
 * Callees:
 *     sub_18002FE78 @ 0x18002FE78 (sub_18002FE78.c)
 */

__int64 __fastcall StringCchVPrintfW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, char *a4)
{
  int v4; // r10d

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)sub_18002FE78(a1, a2, a3, a3, a4);
  }
  return (unsigned int)v4;
}
