/*
 * XREFs of ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x180126404
 * Callers:
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180122714 (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180122AA8 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180122EB4 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004E6BC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004E7A8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006F6C8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

int __fastcall CLanguageLogicSingleton::_CreateNativeName(
        CLanguageLogicSingleton *this,
        struct LANGITEMTYPE *a2,
        const WCHAR *a3,
        __int64 a4,
        unsigned __int16 *lpDestStr)
{
  char v6; // al
  size_t *v7; // rsi
  const WCHAR *v8; // r14
  __int64 v9; // rbx
  unsigned __int64 v10; // rdi
  int result; // eax
  unsigned __int64 i; // rbx
  WCHAR LocaleName[88]; // [rsp+50h] [rbp-E8h] BYREF

  if ( !a2 || (v6 = 0, !*(_WORD *)a2) )
    v6 = 1;
  v7 = (size_t *)((char *)a2 + 512);
  v8 = (const WCHAR *)((char *)a2 + 3090);
  v9 = 0LL;
  if ( !v6 )
    v7 = (size_t *)a2;
  v10 = -1LL;
  while ( CompareStringOrdinal(v8, -1, (LPCWCH)off_180289148[v9], -1, 1) != 2 )
  {
    if ( (unsigned __int64)++v9 >= 5 )
      return StringCchCopyW(lpDestStr, 0x100uLL, v7);
  }
  do
    ++v10;
  while ( *((_WORD *)v7 + v10) );
  for ( i = 0LL; i < v10; ++i )
  {
    if ( *((_WORD *)v7 + i) == 32 )
      break;
  }
  result = ResolveLocaleName(a3, LocaleName, 85);
  if ( result >= 0 )
  {
    if ( LCMapStringEx(LocaleName, 0x300u, (LPCWSTR)v7, i, (LPWSTR)lpDestStr, 256, 0LL, 0LL, 0LL) <= 0 )
    {
      result = ResultFromKnownLastError();
      if ( result < 0 )
        return result;
    }
    else
    {
      result = 0;
    }
    if ( i < v10 )
      return StringCchCatW(lpDestStr, 256LL, (size_t *)((char *)v7 + 2 * i));
  }
  return result;
}
