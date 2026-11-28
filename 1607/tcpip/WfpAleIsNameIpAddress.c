/*
 * XREFs of WfpAleIsNameIpAddress @ 0x1C001C8F8
 * Callers:
 *     WfpDetermineShortnameExpansion @ 0x1C001C850 (WfpDetermineShortnameExpansion.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleIsNameIpAddress(__int64 a1, _DWORD *a2)
{
  struct in_addr Addr; // [rsp+20h] [rbp-38h] BYREF
  LPCWSTR Terminator; // [rsp+28h] [rbp-30h] BYREF
  struct in6_addr v7; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0;
  if ( !RtlIpv4StringToAddressW((PCWSTR)(*(_QWORD *)(a1 + 8) + 10LL), 0, &Terminator, &Addr)
    || !RtlIpv6StringToAddressW((PCWSTR)(*(_QWORD *)(a1 + 8) + 10LL), &Terminator, &v7) )
  {
    *a2 = 1;
  }
  return 0LL;
}
