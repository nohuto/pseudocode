/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180027118
 * Callers:
 *     ??$_InitializeHelper@V_lambda_73945f325917e9203fec10d4cf7f76ed_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_73945f325917e9203fec10d4cf7f76ed_@@@Z @ 0x18001F240 (--$_InitializeHelper@V_lambda_73945f325917e9203fec10d4cf7f76ed_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x1800251C0 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     ??$AppendFormatWorker@P6AJPEAG_KPEBGPEAD@Z@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJP6AJPEAG_KPEBGPEAD@Z23@Z @ 0x180042AC8 (--$AppendFormatWorker@P6AJPEAG_KPEBGPEAD@Z@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1800E79B4 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?FormatLoggingMessage@details@Tracing@PPI@Microsoft@@YAXPEAG_KPEBDPEAD@Z @ 0x180171414 (-FormatLoggingMessage@details@Tracing@PPI@Microsoft@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x18020CFCC (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     LoadMUIFileV @ 0x180222120 (LoadMUIFileV.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1802284A0 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?FormatV@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z @ 0x18025BEA4 (-FormatV@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x1800271E0 (StringVPrintfWorkerW.c)
 */

__int64 __fastcall StringCchVPrintfW(unsigned __int16 *a1, size_t a2, size_t *a3, va_list argList)
{
  int v4; // r10d

  v4 = 0;
  if ( a2 - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)StringVPrintfWorkerW(a1, a2, a3, (STRSAFE_LPCWSTR)a3, argList);
  }
  return (unsigned int)v4;
}
