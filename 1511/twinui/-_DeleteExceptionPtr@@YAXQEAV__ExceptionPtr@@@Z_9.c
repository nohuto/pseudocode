/*
 * XREFs of ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_9 @ 0x1804DC90C
 * Callers:
 *     sub_1803D33F0 @ 0x1803D33F0 (sub_1803D33F0.c)
 *     sub_1803D6750 @ 0x1803D6750 (sub_1803D6750.c)
 *     sub_180573C90 @ 0x180573C90 (sub_180573C90.c)
 * Callees:
 *     sub_1803DE1B4 @ 0x1803DE1B4 (sub_1803DE1B4.c)
 */

void __fastcall _DeleteExceptionPtr(struct __ExceptionPtr *const a1, __int64 a2)
{
  __int64 v3; // rdx

  sub_1803DE1B4((__int64)a1, a2);
  sub_1803DE1B4((__int64)a1, v3);
}
