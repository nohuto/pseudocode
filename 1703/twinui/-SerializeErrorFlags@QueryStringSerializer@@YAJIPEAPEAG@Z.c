/*
 * XREFs of ?SerializeErrorFlags@QueryStringSerializer@@YAJIPEAPEAG@Z @ 0x180225504
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180228C50 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall QueryStringSerializer::SerializeErrorFlags(unsigned int uErrorFlags, wchar_t **ppszQueryString)
{
  int v3; // ebx
  wchar_t *pszStringData; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+20h] [rbp-28h] BYREF

  *ppszQueryString = 0LL;
  memset(&spszQueryString, 0, sizeof(spszQueryString));
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &spszQueryString,
         L"?error=%d",
         uErrorFlags);
  if ( v3 >= 0 )
  {
    pszStringData = spszQueryString._pszStringData;
    memset(&spszQueryString, 0, sizeof(spszQueryString));
    *ppszQueryString = pszStringData;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
  return (unsigned int)v3;
}
