/*
 * XREFs of sub_180504710 @ 0x180504710
 * Callers:
 *     sub_180505BB4 @ 0x180505BB4 (sub_180505BB4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_180504710(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v5; // ecx
  _BYTE v7[16]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+30h] [rbp-28h]

  (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 192) + 24LL))(*(_QWORD *)(a1 + 192), v7);
  v5 = 5 * v8 / 100;
  return (int)abs32(*a2 - *a3) <= v5
      && (int)abs32(a2[1] - a3[1]) <= v5
      && (int)abs32(a2[2] - a3[2]) <= v5
      && (int)abs32(a2[3] - a3[3]) <= v5;
}
