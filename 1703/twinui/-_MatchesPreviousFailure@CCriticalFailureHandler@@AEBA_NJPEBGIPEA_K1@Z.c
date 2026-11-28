/*
 * XREFs of ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z @ 0x1804A8A08
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1804A87D8 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801BC8A8 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

bool __fastcall CCriticalFailureHandler::_MatchesPreviousFailure(
        CCriticalFailureHandler *this,
        HRESULT hr,
        const wchar_t *pszSourceFile,
        unsigned int iSourceLine,
        unsigned __int64 *pArg1,
        unsigned __int64 *pArg2)
{
  bool v9; // bl
  unsigned int dwPreviousArg2; // [rsp+30h] [rbp-D0h] BYREF
  HKEY__ *hkStartup; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int dwPreviousResult; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int dwPreviousSourceLine[3]; // [rsp+44h] [rbp-BCh] BYREF
  wchar_t szPreviousSourceFile[264]; // [rsp+50h] [rbp-B0h] BYREF

  v9 = 0;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, CRVPrivate::cfhImmersiveShellStartup.c_pszRegistryKey, 0, 0x20019u, &hkStartup) )
  {
    if ( SHRegGetDWORD(hkStartup, 0LL, L"PreviousFailure_Result", &dwPreviousResult) < 0
      || hr != dwPreviousResult
      || SHRegGetDWORD(hkStartup, 0LL, L"PreviousFailure_SourceLine", dwPreviousSourceLine) < 0
      || iSourceLine != dwPreviousSourceLine[0]
      || SHRegGetStringEx(hkStartup, 0LL, L"PreviousFailure_SourceFile", 2u, szPreviousSourceFile, 0x104u) < 0
      || StrCmpIW(pszSourceFile, szPreviousSourceFile) )
    {
      goto LABEL_11;
    }
    if ( SHRegGetDWORD(hkStartup, 0LL, L"PreviousFailure_Arg1", &dwPreviousArg2) < 0 )
    {
      v9 = pArg1 == 0LL;
      if ( pArg1 )
        goto LABEL_12;
    }
    else if ( !pArg1 || *pArg1 != dwPreviousArg2 )
    {
LABEL_11:
      v9 = 0;
LABEL_12:
      RegCloseKey(hkStartup);
      return v9;
    }
    if ( SHRegGetDWORD(hkStartup, 0LL, L"PreviousFailure_Arg2", &dwPreviousArg2) < 0 )
    {
      v9 = pArg2 == 0LL;
      goto LABEL_12;
    }
    if ( pArg2 && *pArg2 == dwPreviousArg2 )
    {
      v9 = 1;
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  return v9;
}
