/*
 * XREFs of sub_18014B428 @ 0x18014B428
 * Callers:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 * Callees:
 *     ??0exception@@QEAA@AEBQEBDH@Z @ 0x18014B8D2 (--0exception@@QEAA@AEBQEBDH@Z.c)
 */

exception *__fastcall sub_18014B428(exception *a1)
{
  char *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = "bad allocation";
  exception::exception(a1, (const char *const *)&v3, 1);
  *(_QWORD *)a1 = &off_18061AC08;
  return a1;
}
