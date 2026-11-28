/*
 * XREFs of sub_18027DF74 @ 0x18027DF74
 * Callers:
 *     sub_18027E280 @ 0x18027E280 (sub_18027E280.c)
 * Callees:
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_2 @ 0x1800D1EE4 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_2.c)
 *     sub_1801E0EE8 @ 0x1801E0EE8 (sub_1801E0EE8.c)
 */

__int64 __fastcall sub_18027DF74(_QWORD *a1)
{
  *a1 = &off_1805F4608;
  sub_1801E0EE8(a1 + 1, 0LL);
  _DeleteExceptionPtr((struct __ExceptionPtr *const)(a1 + 2));
  return sub_18027E204(a1);
}
