/*
 * XREFs of sub_1802966E4 @ 0x1802966E4
 * Callers:
 *     sub_180147724 @ 0x180147724 (sub_180147724.c)
 *     sub_1802A1B88 @ 0x1802A1B88 (sub_1802A1B88.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1802966E4(__int64 a1)
{
  __int64 v1; // r8
  _DWORD *v2; // rcx
  ULONG result; // eax
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v2 = *(_DWORD **)(v1 + 40);
  if ( *v2 > 5u )
    return sub_1800AEDB0((__int64)v2, byte_180646216, (const GUID *)(v1 + 8), 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
  return result;
}
