/*
 * XREFs of sub_18051AEA8 @ 0x18051AEA8
 * Callers:
 *     sub_18051B050 @ 0x18051B050 (sub_18051B050.c)
 * Callees:
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_1 @ 0x1800D1CA4 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_1.c)
 *     sub_1801E0EE8 @ 0x1801E0EE8 (sub_1801E0EE8.c)
 */

__int64 (__fastcall **__fastcall sub_18051AEA8(_QWORD *a1))()
{
  *a1 = &off_1805F45D0;
  sub_1801E0EE8(a1 + 1, 0LL);
  _DeleteExceptionPtr((struct __ExceptionPtr *const)(a1 + 2));
  return sub_18027E204(a1);
}
