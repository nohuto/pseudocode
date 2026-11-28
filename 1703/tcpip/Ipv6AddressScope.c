/*
 * XREFs of Ipv6AddressScope @ 0x1C0037070
 * Callers:
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C0032A90 (IpNlpFilterDatagramBySessionInformation.c)
 *     Ipv6pAdvertiseRoute @ 0x1C0186394 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pHandleRedirect @ 0x1C0186AE8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleMldQuery @ 0x1C018C900 (Ipv6pHandleMldQuery.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6AddressScope(__int128 *a1)
{
  __int64 v2; // rdx
  __int128 *v3; // rcx
  __int64 result; // rax
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF

  if ( *(_BYTE *)a1 == 0xFF )
    return *((_BYTE *)a1 + 1) & 0xF;
  v2 = (unsigned __int8)a1 & 1;
  if ( ((unsigned __int8)a1 & 1) != 0 )
    v5 = *a1;
  v3 = &v5;
  if ( !v2 )
    v3 = a1;
  if ( *(_BYTE *)v3 == 0xFE && (*((_BYTE *)v3 + 1) & 0xC0) == 0x80
    || !*(_WORD *)v3
    && !*((_WORD *)v3 + 1)
    && !*((_WORD *)v3 + 2)
    && !*((_WORD *)v3 + 3)
    && !*((_WORD *)v3 + 4)
    && !*((_WORD *)v3 + 5)
    && !*((_WORD *)v3 + 6)
    && *((_WORD *)v3 + 7) == 256 )
  {
    return 2LL;
  }
  if ( *(_BYTE *)v3 != 0xFE )
    return 14LL;
  result = 5LL;
  if ( (*((_BYTE *)v3 + 1) & 0xC0) != 0xC0 )
    return 14LL;
  return result;
}
