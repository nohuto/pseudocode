/*
 * XREFs of ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_4 @ 0x1801E45C8
 * Callers:
 *     sub_180127EFC @ 0x180127EFC (sub_180127EFC.c)
 * Callees:
 *     sub_180127F8C @ 0x180127F8C (sub_180127F8C.c)
 */

void __fastcall _DeleteExceptionPtr(struct __ExceptionPtr *const a1, __int64 a2)
{
  __int64 v3; // rdx

  sub_180127F8C((__int64)a1, a2);
  sub_180127F8C((__int64)a1, v3);
}
