/*
 * XREFs of sub_1805A8F50 @ 0x1805A8F50
 * Callers:
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_12 @ 0x1805A2C30 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_12.c)
 *     sub_1805A2E50 @ 0x1805A2E50 (sub_1805A2E50.c)
 *     sub_1805A4DA0 @ 0x1805A4DA0 (sub_1805A4DA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A9AC0 @ 0x1805A9AC0 (sub_1805A9AC0.c)
 */

__int64 __fastcall sub_1805A8F50(__int64 a1)
{
  sub_1805A9AC0();
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 144LL))(a1);
}
