/*
 * XREFs of ?SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x18022564C
 * Callers:
 *     _lambda_e63a2128ba2c2bf256b1682d6a85849e_::operator() @ 0x18020D5DC (_lambda_e63a2128ba2c2bf256b1682d6a85849e_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     UrlEncode @ 0x1804AB448 (UrlEncode.c)
 */

__int64 __fastcall QueryStringSerializer::SerializePerfPing(
        const wchar_t *pszImpressionGUID,
        const wchar_t *pszTrackingData,
        const wchar_t *pszPerfData,
        wchar_t **ppszQueryString)
{
  int v8; // ebx
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszEncodedPerfData; // [rsp+48h] [rbp-18h] BYREF

  *ppszQueryString = 0LL;
  memset(&spszEncodedPerfData, 0, sizeof(spszEncodedPerfData));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszEncodedPerfData);
  spszEncodedPerfData._cchStringData = -1LL;
  spszEncodedPerfData._cchStringDataCapacity = -1LL;
  v8 = UrlEncode(pszPerfData, &spszEncodedPerfData._pszStringData);
  if ( v8 >= 0 )
  {
    memset(&spszQueryString, 0, sizeof(spszQueryString));
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &spszQueryString,
           L"IG=%s&Type=Event.CPT&DATA=%s&%s",
           pszImpressionGUID,
           spszEncodedPerfData._pszStringData,
           pszTrackingData);
    if ( v8 >= 0 )
    {
      pszStringData = spszQueryString._pszStringData;
      memset(&spszQueryString, 0, sizeof(spszQueryString));
      *ppszQueryString = pszStringData;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszEncodedPerfData);
  return (unsigned int)v8;
}
