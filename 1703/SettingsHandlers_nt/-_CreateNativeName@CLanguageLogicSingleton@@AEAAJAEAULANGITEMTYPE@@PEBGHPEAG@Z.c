/*
 * XREFs of ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x180113F84
 * Callers:
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x1801101DC (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x18011056C (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180110990 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180056578 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180073590 (-ResultFromKnownLastError@@YAJXZ.c)
 */

int __fastcall CLanguageLogicSingleton::_CreateNativeName(
        CLanguageLogicSingleton *this,
        struct LANGITEMTYPE *a2,
        const WCHAR *a3,
        __int64 a4,
        unsigned __int16 *lpDestStr)
{
  size_t *v6; // rsi
  const WCHAR *v7; // r14
  __int64 v8; // rbx
  unsigned __int64 v9; // rdi
  int result; // eax
  unsigned __int64 i; // rbx
  WCHAR LocaleName[88]; // [rsp+50h] [rbp-E8h] BYREF

  if ( !a2 || (v6 = (size_t *)a2, !*(_WORD *)a2) )
    v6 = (size_t *)((char *)a2 + 512);
  v7 = (const WCHAR *)((char *)a2 + 3090);
  v8 = 0LL;
  v9 = -1LL;
  while ( CompareStringOrdinal(v7, -1, (LPCWCH)off_1802D5050[v8], -1, 1) != 2 )
  {
    if ( (unsigned __int64)++v8 >= 5 )
      return StringCchCopyW(lpDestStr, 0x100uLL, v6);
  }
  do
    ++v9;
  while ( *((_WORD *)v6 + v9) );
  for ( i = 0LL; i < v9; ++i )
  {
    if ( *((_WORD *)v6 + i) == 32 )
      break;
  }
  result = ResolveLocaleName(a3, LocaleName, 85);
  if ( result >= 0 )
  {
    if ( LCMapStringEx(LocaleName, 0x300u, (LPCWSTR)v6, i, (LPWSTR)lpDestStr, 256, 0LL, 0LL, 0LL) <= 0 )
    {
      result = ResultFromKnownLastError();
      if ( result < 0 )
        return result;
    }
    else
    {
      result = 0;
    }
    if ( i < v9 )
      return StringCchCatW(lpDestStr, 256LL, (size_t *)((char *)v6 + 2 * i));
  }
  return result;
}
