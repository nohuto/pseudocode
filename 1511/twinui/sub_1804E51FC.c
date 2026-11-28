/*
 * XREFs of sub_1804E51FC @ 0x1804E51FC
 * Callers:
 *     sub_1804E5240 @ 0x1804E5240 (sub_1804E5240.c)
 * Callees:
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z @ 0x1800D1878 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z.c)
 *     sub_1801E0EE8 @ 0x1801E0EE8 (sub_1801E0EE8.c)
 */

__int64 (__fastcall **__fastcall sub_1804E51FC(_QWORD *a1))()
{
  *a1 = &off_1805F4560;
  sub_1801E0EE8(a1 + 1, 0LL);
  _DeleteExceptionPtr((struct __ExceptionPtr *const)(a1 + 2));
  return sub_18027E204(a1);
}
