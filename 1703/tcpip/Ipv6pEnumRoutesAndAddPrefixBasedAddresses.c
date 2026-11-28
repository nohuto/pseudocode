/*
 * XREFs of Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0186748
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C008C980 (IpFlcUpdateInterface.c)
 *     Ipv6pStartAdvertising @ 0x1C0187F70 (Ipv6pStartAdvertising.c)
 * Callees:
 *     Ipv6pMakeRouteKey @ 0x1C0037E50 (Ipv6pMakeRouteKey.c)
 *     IppGetRouteKey @ 0x1C004B814 (IppGetRouteKey.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppGetNextRoute @ 0x1C01620D0 (IppGetNextRoute.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C018862C (Ipv6pUpdatePrefixBasedAddress.c)
 */

volatile signed __int32 *__fastcall Ipv6pEnumRoutesAndAddPrefixBasedAddresses(__int64 *a1)
{
  __int64 v1; // rsi
  volatile signed __int32 *result; // rax
  __int64 i; // rbx
  _WORD v5[8]; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v6[4]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v7[36]; // [rsp+44h] [rbp-35h] BYREF
  __int64 v8; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v9[24]; // [rsp+78h] [rbp-1h] BYREF
  _BYTE v10[32]; // [rsp+90h] [rbp+17h] BYREF

  v1 = *a1;
  result = IppGetNextRoute(*a1, 0LL, 0, a1 + 2, 0LL);
  for ( i = (__int64)result; result; i = (__int64)result )
  {
    if ( (int)IppGetRouteKey(i, (__int64)v6) < 0 )
    {
      IppDereferenceRoute(i);
      result = IppGetNextRoute(v1, 0LL, 0, a1 + 2, 0LL);
    }
    else
    {
      if ( *(__int64 **)(i + 48) == a1 )
        Ipv6pUpdatePrefixBasedAddress(i, v6);
      Ipv6pMakeRouteKey((__int64)v7, v7[16], 0LL, 0, (__int64)v10, v5);
      IppDereferenceRoute(i);
      result = IppGetNextRoute(v1, (__int64)v10, v5[0], &v8, v9);
    }
  }
  return result;
}
