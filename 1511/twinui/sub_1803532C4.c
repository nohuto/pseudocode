/*
 * XREFs of sub_1803532C4 @ 0x1803532C4
 * Callers:
 *     sub_180354440 @ 0x180354440 (sub_180354440.c)
 *     sub_1803544A0 @ 0x1803544A0 (sub_1803544A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803532C4(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 80LL))(v1, qword_180761CA8);
}
