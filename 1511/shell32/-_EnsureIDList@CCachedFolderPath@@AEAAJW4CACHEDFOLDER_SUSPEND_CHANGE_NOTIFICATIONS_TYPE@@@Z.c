/*
 * XREFs of ?_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x1800DC284
 * Callers:
 *     ?ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x1803F9F70 (-ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NO.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHSimpleIDListFromFindDataAndFlags @ 0x1801070EC (SHSimpleIDListFromFindDataAndFlags.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CCachedFolderPath::_EnsureIDList(__int64 a1, int a2)
{
  int DataAndFlags; // ebx
  unsigned __int64 v3; // r9
  const WCHAR *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // [rsp+28h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h]
  __int64 v11; // [rsp+48h] [rbp-C0h]
  int v12[148]; // [rsp+58h] [rbp-B0h] BYREF

  DataAndFlags = 0;
  if ( !*(_QWORD *)(a1 + 40) )
  {
    v5 = *(const WCHAR **)(a1 + 16);
    pszPath = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    if ( a2 == 1 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
      v3 = -1LL;
      v10 = -1LL;
      v11 = -1LL;
      do
        ++v3;
      while ( v5[v3] );
      DataAndFlags = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v5, v3, v8, (char **)&pszPath);
      if ( DataAndFlags < 0 )
        goto LABEL_5;
      v5 = pszPath;
      PathRemoveFileSpecW(pszPath);
    }
    memset_0(v12, 0, sizeof(v12));
    v12[0] = 16;
    DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v5);
LABEL_5:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
  }
  return (unsigned int)DataAndFlags;
}
