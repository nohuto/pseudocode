/*
 * XREFs of sub_1802A7818 @ 0x1802A7818
 * Callers:
 *     sub_180292440 @ 0x180292440 (sub_180292440.c)
 *     sub_1802931B0 @ 0x1802931B0 (sub_1802931B0.c)
 *     sub_18029A190 @ 0x18029A190 (sub_18029A190.c)
 * Callees:
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802A7818(__int64 a1)
{
  _DWORD *v2; // rcx
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (_DWORD *)*((_QWORD *)sub_1801355FC() + 1);
  if ( *v2 > 5u )
    sub_1800AEDB0((__int64)v2, byte_1806484CC, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
  if ( GetTickCount64() - *(_QWORD *)(a1 + 400) > 0x64 )
    sub_1800A2394((unsigned int *)(a1 + 56), 0);
  return 0LL;
}
