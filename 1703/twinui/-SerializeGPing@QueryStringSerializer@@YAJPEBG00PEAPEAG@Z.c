/*
 * XREFs of ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180225570
 * Callers:
 *     _lambda_3800f917df4408ed59427c6f73458714_::operator() @ 0x18020BF28 (_lambda_3800f917df4408ed59427c6f73458714_--operator().c)
 *     _lambda_3e276f4b48547f9d9f37b7ef7560e574_::operator() @ 0x18020C1BC (_lambda_3e276f4b48547f9d9f37b7ef7560e574_--operator().c)
 *     _lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1_::operator() @ 0x18020CA0C (_lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1_--operator().c)
 *     _lambda_b40119ffc6b379251e86d39be31dfe72_::operator() @ 0x18020CBB4 (_lambda_b40119ffc6b379251e86d39be31dfe72_--operator().c)
 *     _lambda_c18381b8f2f999f41a7fdac1b40275d9_::operator() @ 0x18020CD4C (_lambda_c18381b8f2f999f41a7fdac1b40275d9_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     UrlEncode @ 0x1804AB448 (UrlEncode.c)
 */

__int64 __fastcall QueryStringSerializer::SerializeGPing(
        const wchar_t *pszImpressionGUID,
        const wchar_t *pszTargetId,
        const wchar_t *pszProperties,
        wchar_t **ppszQueryString)
{
  int v8; // ebx
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszEncodedProperties; // [rsp+48h] [rbp-18h] BYREF

  *ppszQueryString = 0LL;
  memset(&spszEncodedProperties, 0, sizeof(spszEncodedProperties));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszEncodedProperties);
  spszEncodedProperties._cchStringData = -1LL;
  spszEncodedProperties._cchStringDataCapacity = -1LL;
  v8 = UrlEncode(pszProperties, &spszEncodedProperties._pszStringData);
  if ( v8 >= 0 )
  {
    memset(&spszQueryString, 0, sizeof(spszQueryString));
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &spszQueryString,
           L"IG=%s&ID=%s&PR=%s",
           pszImpressionGUID,
           pszTargetId,
           spszEncodedProperties._pszStringData);
    if ( v8 >= 0 )
    {
      pszStringData = spszQueryString._pszStringData;
      memset(&spszQueryString, 0, sizeof(spszQueryString));
      *ppszQueryString = pszStringData;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszEncodedProperties);
  return (unsigned int)v8;
}
