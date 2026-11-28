/*
 * XREFs of WfpDetermineShortnameExpansion @ 0x1C009CF54
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C0036B88 (WfpAleFindPeerInformationForPeerName.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

__int64 __fastcall WfpDetermineShortnameExpansion(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int *v4; // rdi
  struct in_addr Addr; // [rsp+20h] [rbp-48h] BYREF
  LPCWSTR Terminator; // [rsp+28h] [rbp-40h] BYREF
  struct in6_addr v10; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0;
  v4 = *(unsigned int **)(a1 + 64);
  if ( *v4 == v4[4] && RtlCompareMemory(*((const void **)v4 + 1), *((const void **)v4 + 3), *v4) == *v4 )
  {
    *a3 = 0;
    if ( RtlIpv4StringToAddressW((PCWSTR)(*((_QWORD *)v4 + 1) + 10LL), 0, &Terminator, &Addr) )
    {
      if ( !RtlIpv6StringToAddressW((PCWSTR)(*((_QWORD *)v4 + 1) + 10LL), &Terminator, &v10) )
        *a3 = 1;
      if ( !*a3 && !wcschr(*(const wchar_t **)(*(_QWORD *)(a1 + 64) + 8LL), 0x2Eu) )
        *a2 = 1;
    }
    else
    {
      *a3 = 1;
    }
  }
  return 0LL;
}
