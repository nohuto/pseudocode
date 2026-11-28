/*
 * XREFs of sub_18027D648 @ 0x18027D648
 * Callers:
 *     sub_18027D9CC @ 0x18027D9CC (sub_18027D9CC.c)
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 *     sub_18027BAA8 @ 0x18027BAA8 (sub_18027BAA8.c)
 *     sub_18027D2DC @ 0x18027D2DC (sub_18027D2DC.c)
 */

void __fastcall sub_18027D648(__int64 *a1, unsigned __int64 a2)
{
  void *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rsi
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL || (v4 = sub_18014B670(32 * a2), (v7 = v4) == 0LL) )
      Concurrency::cancel_current_task();
  }
  try
  {
    sub_18027BAA8(*a1, a1[1], (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v6 = a1[1] - *a1;
  if ( *a1 )
  {
    sub_18027D2DC(v5, *a1, a1[1]);
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)v4 + 32 * a2;
  a1[1] = (__int64)v4 + (v6 & 0xFFFFFFFFFFFFFFE0uLL);
  *a1 = (__int64)v4;
}
