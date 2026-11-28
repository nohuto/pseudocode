/*
 * XREFs of sub_1802141BC @ 0x1802141BC
 * Callers:
 *     sub_180211FE8 @ 0x180211FE8 (sub_180211FE8.c)
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 *     sub_180208CE8 @ 0x180208CE8 (sub_180208CE8.c)
 *     sub_18021136C @ 0x18021136C (sub_18021136C.c)
 */

LPVOID *__fastcall sub_1802141BC(unsigned __int64 *a1, unsigned __int64 a2)
{
  LPVOID *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  LPVOID *result; // rax
  LPVOID *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = (LPVOID *)sub_18014B670(8 * a2), (v8 = v4) == 0LL) )
      Concurrency::cancel_current_task();
  }
  try
  {
    sub_180208CE8(*a1, a1[1], v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v6 = (__int64)(a1[1] - *a1) >> 3;
  if ( *a1 )
  {
    sub_18021136C(v5, (LPVOID *)*a1, (LPVOID *)a1[1]);
    operator delete((void *)*a1);
  }
  a1[2] = (unsigned __int64)&v4[a2];
  result = &v4[v6];
  a1[1] = (unsigned __int64)result;
  *a1 = (unsigned __int64)v4;
  return result;
}
