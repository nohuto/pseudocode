/*
 * XREFs of sub_1802835F8 @ 0x1802835F8
 * Callers:
 *     sub_180283640 @ 0x180283640 (sub_180283640.c)
 * Callees:
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_3 @ 0x1800D21CC (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_3.c)
 *     sub_1801E0EE8 @ 0x1801E0EE8 (sub_1801E0EE8.c)
 */

__int64 (__fastcall **__fastcall sub_1802835F8(_QWORD *a1))()
{
  *a1 = &off_1805F4640;
  sub_1801E0EE8(a1 + 1, 0LL);
  _DeleteExceptionPtr((struct __ExceptionPtr *const)(a1 + 2));
  return sub_18027E204(a1);
}
