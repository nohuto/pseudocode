/*
 * XREFs of Ipv6pDeferredAuthenticateIpv6Header @ 0x1C0177E70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     IpSecAhProcessData @ 0x1C01FA238 (IpSecAhProcessData.c)
 */

__int64 __fastcall Ipv6pDeferredAuthenticateIpv6Header(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int128 v3; // xmm1
  __int64 v4; // rcx
  _OWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  v3 = *(_OWORD *)(a2 + 16);
  v6[0] = *(_OWORD *)a2;
  v7 = *(_QWORD *)(a2 + 32);
  LODWORD(v6[0]) = 96;
  v6[1] = v3;
  if ( WORD2(v6[0]) )
    WORD2(v6[0]) = __ROR2__(__ROR2__(WORD2(v6[0]), 8) - *(_WORD *)(a1 + 280), 8);
  v4 = *(_QWORD *)(a1 + 8);
  WORD3(v6[0]) = a3;
  return IpSecAhProcessData(v4, v6, 40LL);
}
