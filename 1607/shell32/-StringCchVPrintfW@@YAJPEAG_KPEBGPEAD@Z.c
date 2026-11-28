/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180263370
 * Callers:
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x180263024 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x18028209C (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
 *     WriteSetupErrorLogEntry @ 0x1802A47EC (WriteSetupErrorLogEntry.c)
 *     ??$_InitializeHelper@V_lambda_3e4472143ffabe02b6f29126f94a4c44_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_3e4472143ffabe02b6f29126f94a4c44_@@@Z @ 0x1803FD61C (--$_InitializeHelper@V_lambda_3e4472143ffabe02b6f29126f94a4c44_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1804A6B98 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x1804F1C44 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x18056263C (-DbgPrintfW@@YAXKPEBGZZ.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x1802633C0 (StringVPrintfWorkerW.c)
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
