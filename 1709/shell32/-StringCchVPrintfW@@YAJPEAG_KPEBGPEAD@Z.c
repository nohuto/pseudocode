/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1800AFA70
 * Callers:
 *     Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe___ @ 0x18000AB04 (Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_short___--_Initializ.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800AF908 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     LogAppDefaultMessage__lambda_19c568e2fd4dc404cbd1ff666406bb4e___ @ 0x1800B3438 (LogAppDefaultMessage__lambda_19c568e2fd4dc404cbd1ff666406bb4e___.c)
 *     LogAppDefaultMessage__lambda_16e5b2effb970b419f59462ad27114da___ @ 0x18010BF10 (LogAppDefaultMessage__lambda_16e5b2effb970b419f59462ad27114da___.c)
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x18019CB3C (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x1801C372C (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
 *     WriteSetupErrorLogEntry @ 0x1801EE2E8 (WriteSetupErrorLogEntry.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x180243300 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_3e4472143ffabe02b6f29126f94a4c44___ @ 0x18036CA98 (Windows--Internal--NativeString_Windows--Internal--LocalMemPolicy_unsigned_short___--_Initialize.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x180475844 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1804CBE5C (-DbgPrintfW@@YAXKPEBGZZ.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x1800AFAB4 (StringVPrintfWorkerW.c)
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
