/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180093C00
 * Callers:
 *     LogAppDefaultMessage__lambda_7e94ece591cc42d807cd7fcd3ebe5470___ @ 0x180020618 (LogAppDefaultMessage__lambda_7e94ece591cc42d807cd7fcd3ebe5470___.c)
 *     Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe___ @ 0x1800208C8 (Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_short___--_Initializ.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x180093AFC (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x1801A0E9C (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x1801C342C (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
 *     WriteSetupErrorLogEntry @ 0x1801ED228 (WriteSetupErrorLogEntry.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x180242590 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_3e4472143ffabe02b6f29126f94a4c44___ @ 0x18036E620 (Windows--Internal--NativeString_Windows--Internal--LocalMemPolicy_unsigned_short____ea_18036E620.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x1804730D4 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1804C9DCC (-DbgPrintfW@@YAXKPEBGZZ.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x180093C44 (StringVPrintfWorkerW.c)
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
