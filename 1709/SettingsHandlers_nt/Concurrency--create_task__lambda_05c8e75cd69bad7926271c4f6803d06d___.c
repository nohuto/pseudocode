/*
 * XREFs of Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x18012BBCC
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x18012E578 (-DeleteIMEHistory@@YAJ_N@Z.c)
 * Callees:
 *     Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x18012AC20 (Concurrency--task_void_--task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 */

__int64 *__fastcall Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___(a1, a2, a3);
  *(_QWORD *)(*a1 + 152) = retaddr;
  return a1;
}
