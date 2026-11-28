/*
 * XREFs of ?_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x180092220
 * Callers:
 *     ?ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x18041CDD0 (-ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NO.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007C4F0 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CCachedFolderPath::_EnsureIDList(__int64 a1, int a2)
{
  LPITEMIDLIST *v2; // rdi
  int DataAndFlags; // ebx
  __int64 v5; // r9
  const WCHAR *v6; // rbx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  LPWSTR pszPath; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C8h]
  __int64 v12; // [rsp+48h] [rbp-C0h]
  struct _WIN32_FIND_DATAW v13; // [rsp+58h] [rbp-B0h] BYREF

  v2 = (LPITEMIDLIST *)(a1 + 40);
  DataAndFlags = 0;
  if ( !*(_QWORD *)(a1 + 40) )
  {
    v6 = *(const WCHAR **)(a1 + 16);
    pszPath = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    if ( a2 == 1 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
      v5 = -1LL;
      v11 = -1LL;
      v12 = -1LL;
      do
        ++v5;
      while ( v6[v5] );
      DataAndFlags = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, (_DWORD)v6, v5);
      if ( DataAndFlags < 0 )
        goto LABEL_5;
      v6 = pszPath;
      PathRemoveFileSpecW(pszPath);
    }
    memset_0(&v13, 0, sizeof(v13));
    v13.dwFileAttributes = 16;
    DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v6, &v13, v9, v2);
LABEL_5:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
  }
  return (unsigned int)DataAndFlags;
}
