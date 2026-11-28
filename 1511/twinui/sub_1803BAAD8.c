/*
 * XREFs of sub_1803BAAD8 @ 0x1803BAAD8
 * Callers:
 *     sub_1803BAC28 @ 0x1803BAC28 (sub_1803BAC28.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803BAAD8(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 80LL))(v1, qword_180761EE0);
}
