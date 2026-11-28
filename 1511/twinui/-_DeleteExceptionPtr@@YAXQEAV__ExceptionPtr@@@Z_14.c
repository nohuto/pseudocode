/*
 * XREFs of ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_14 @ 0x1805A6D68
 * Callers:
 *     sub_1805A6830 @ 0x1805A6830 (sub_1805A6830.c)
 *     sub_1805A6970 @ 0x1805A6970 (sub_1805A6970.c)
 * Callees:
 *     sub_1805A6D14 @ 0x1805A6D14 (sub_1805A6D14.c)
 */

void __fastcall _DeleteExceptionPtr(struct __ExceptionPtr *const a1)
{
  sub_1805A6D14((__int64)a1);
  sub_1805A8000(a1);
}
