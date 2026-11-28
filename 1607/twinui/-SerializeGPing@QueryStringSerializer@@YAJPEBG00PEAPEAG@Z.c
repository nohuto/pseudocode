/*
 * XREFs of ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180325278
 * Callers:
 *     _lambda_125487d8785cdf240d55adfa60c2c4c0_::operator() @ 0x18030AE54 (_lambda_125487d8785cdf240d55adfa60c2c4c0_--operator().c)
 *     _lambda_86b3531221be1403ce7c65ece33c0093_::operator() @ 0x18030B6C0 (_lambda_86b3531221be1403ce7c65ece33c0093_--operator().c)
 *     _lambda_a6be16a56548904331043a90bd419fb0_::operator() @ 0x18030BB04 (_lambda_a6be16a56548904331043a90bd419fb0_--operator().c)
 *     _lambda_ac20c1d24086b6783c73501fa3f7bef1_::operator() @ 0x18030BD68 (_lambda_ac20c1d24086b6783c73501fa3f7bef1_--operator().c)
 *     _lambda_be27a60e8797015a10a332501313e011_::operator() @ 0x18030BF10 (_lambda_be27a60e8797015a10a332501313e011_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     UrlEncode @ 0x1805766B4 (UrlEncode.c)
 */

__int64 __fastcall QueryStringSerializer::SerializeGPing(
        QueryStringSerializer *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v8; // ebx
  unsigned __int16 *v9; // rax
  unsigned __int16 *v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+58h] [rbp-8h]

  *(_QWORD *)a4 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  v8 = UrlEncode(a3, &v14);
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &v11,
           L"IG=%s&ID=%s&PR=%s",
           this,
           a2,
           v14);
    if ( v8 >= 0 )
    {
      v9 = v11;
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      *(_QWORD *)a4 = v9;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)v8;
}
