/*
 * XREFs of sub_1803E4544 @ 0x1803E4544
 * Callers:
 *     sub_1803E464C @ 0x1803E464C (sub_1803E464C.c)
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 *     sub_1803E0E1C @ 0x1803E0E1C (sub_1803E0E1C.c)
 *     sub_1803E3474 @ 0x1803E3474 (sub_1803E3474.c)
 */

__int64 __fastcall sub_1803E4544(__int64 *a1, unsigned __int64 a2)
{
  void *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 result; // rax
  void *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL || (v4 = sub_18014B670(24 * a2), (v8 = v4) == 0LL) )
      Concurrency::cancel_current_task();
  }
  try
  {
    sub_1803E0E1C(*a1, a1[1], (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v5 = a1[1] - *a1;
  v6 = v5 / 24;
  if ( *a1 )
  {
    sub_1803E3474(v5, (__int64 *)*a1, (__int64 *)a1[1]);
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)v4 + 24 * a2;
  result = 3 * v6;
  a1[1] = (__int64)v4 + 24 * v6;
  *a1 = (__int64)v4;
  return result;
}
