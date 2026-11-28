/*
 * XREFs of sub_180148020 @ 0x180148020
 * Callers:
 *     sub_1801095C0 @ 0x1801095C0 (sub_1801095C0.c)
 *     sub_1802A3448 @ 0x1802A3448 (sub_1802A3448.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180148020(__int64 a1)
{
  __int64 v1; // r8
  _DWORD *v2; // rcx
  ULONG result; // eax
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v2 = *(_DWORD **)(v1 + 40);
  if ( *v2 > 5u )
    return sub_1800AEDB0((__int64)v2, byte_180645D54, (const GUID *)(v1 + 8), 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
  return result;
}
