/*
 * XREFs of sub_18008CC20 @ 0x18008CC20
 * Callers:
 *     sub_18008DEF0 @ 0x18008DEF0 (sub_18008DEF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008CC20(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 88LL))(a1, a2);
  return a2;
}
