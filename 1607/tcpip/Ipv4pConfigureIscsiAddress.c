/*
 * XREFs of Ipv4pConfigureIscsiAddress @ 0x1C017E6D8
 * Callers:
 *     Ipv4pConfigureIscsiInterface @ 0x1C009B5D8 (Ipv4pConfigureIscsiInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IppConfigureIscsiAddress @ 0x1C0164328 (IppConfigureIscsiAddress.c)
 */

__int64 __fastcall Ipv4pConfigureIscsiAddress(__int64 *a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]

  v4 = 0LL;
  LODWORD(v4) = *(_DWORD *)(a2 + 18);
  v3 = a1[2];
  return IppConfigureIscsiAddress(a1, (__int64)&v3, a2);
}
