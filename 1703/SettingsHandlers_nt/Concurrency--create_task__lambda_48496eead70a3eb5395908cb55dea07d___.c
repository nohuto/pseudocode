/*
 * XREFs of Concurrency::create_task__lambda_48496eead70a3eb5395908cb55dea07d___ @ 0x18019CBD4
 * Callers:
 *     _lambda_919f59b256704fc8e57b99ae4b0a9e78_::operator() @ 0x18019CFFC (_lambda_919f59b256704fc8e57b99ae4b0a9e78_--operator().c)
 * Callees:
 *     Concurrency::task_long_::task_long___lambda_48496eead70a3eb5395908cb55dea07d___ @ 0x18019C5EC (Concurrency--task_long_--task_long___lambda_48496eead70a3eb5395908cb55dea07d___.c)
 */

__int64 *__fastcall Concurrency::create_task__lambda_48496eead70a3eb5395908cb55dea07d___(
        __int64 *a1,
        __int128 *a2,
        __int64 *a3)
{
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v5 = *a2;
  Concurrency::task_long_::task_long___lambda_48496eead70a3eb5395908cb55dea07d___(a1, (__int64)&v5, a3);
  *(_QWORD *)(*a1 + 152) = retaddr;
  return a1;
}
