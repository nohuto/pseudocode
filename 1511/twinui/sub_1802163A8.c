/*
 * XREFs of sub_1802163A8 @ 0x1802163A8
 * Callers:
 *     sub_180215F2C @ 0x180215F2C (sub_180215F2C.c)
 *     sub_1803D1CD8 @ 0x1803D1CD8 (sub_1803D1CD8.c)
 *     sub_180502B54 @ 0x180502B54 (sub_180502B54.c)
 * Callees:
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802163A8(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rsi
  HSTRING_HEADER *v3; // rax
  const WCHAR *v5[2]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER v6; // [rsp+30h] [rbp-38h] BYREF

  v5[1] = (const WCHAR *)-2LL;
  v5[0] = a2;
  v2 = *(_QWORD *)(a1 + 32);
  v3 = sub_1800AD470(&v6, v5);
  return (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v2 + 56LL))(v2, v3[1].Reserved.Reserved1);
}
