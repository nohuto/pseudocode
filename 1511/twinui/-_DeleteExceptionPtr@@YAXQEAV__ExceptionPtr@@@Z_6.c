/*
 * XREFs of ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_6 @ 0x180284368
 * Callers:
 *     sub_1802844AD @ 0x1802844AD (sub_1802844AD.c)
 * Callees:
 *     sub_1801408A4 @ 0x1801408A4 (sub_1801408A4.c)
 */

void __fastcall _DeleteExceptionPtr(struct __ExceptionPtr *const a1, __int64 a2)
{
  __int64 v3; // rdx

  sub_1801408A4((__int64)a1, a2);
  sub_1801408A4((__int64)a1, v3);
}
