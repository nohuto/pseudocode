/*
 * XREFs of ?_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x1800C2E24
 * Callers:
 *     ?ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x18038C300 (-ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NO.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180098BB0 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall CCachedFolderPath::_EnsureIDList(__int64 a1, int a2)
{
  LPITEMIDLIST *v2; // rdi
  int DataAndFlags; // ebx
  unsigned __int64 v4; // r9
  const WCHAR *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // [rsp+28h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h]
  __int64 v13; // [rsp+48h] [rbp-C0h]
  struct _WIN32_FIND_DATAW v14; // [rsp+58h] [rbp-B0h] BYREF

  v2 = (LPITEMIDLIST *)(a1 + 40);
  DataAndFlags = 0;
  if ( !*(_QWORD *)(a1 + 40) )
  {
    v6 = *(const WCHAR **)(a1 + 16);
    pszPath = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    if ( a2 == 1 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v4 = -1LL;
      v12 = -1LL;
      v13 = -1LL;
      do
        ++v4;
      while ( v6[v4] );
      DataAndFlags = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v6, v4, v10, (char **)&pszPath);
      if ( DataAndFlags < 0 )
        goto LABEL_5;
      v6 = pszPath;
      PathRemoveFileSpecW(pszPath);
    }
    memset_0(&v14, 0, sizeof(v14));
    v14.dwFileAttributes = 16;
    DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v6, &v14, v9, v2);
LABEL_5:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
  return (unsigned int)DataAndFlags;
}
