/*
 * XREFs of sub_180048CD4 @ 0x180048CD4
 * Callers:
 *     sub_180048D8C @ 0x180048D8C (sub_180048D8C.c)
 * Callees:
 *     sub_180048C90 @ 0x180048C90 (sub_180048C90.c)
 *     sub_180048E68 @ 0x180048E68 (sub_180048E68.c)
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

void __fastcall sub_180048CD4(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  signed __int64 v6; // rsi
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = sub_18014B670(16 * a2), (v7 = (void *)v4) == 0LL) )
      Concurrency::cancel_current_task();
  }
  try
  {
    sub_180048E68(*a1, a1[1], v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v6 = a1[1] - *a1;
  if ( *a1 )
  {
    sub_180048C90(v5, (_QWORD *)*a1, (_QWORD *)a1[1]);
    operator delete((void *)*a1);
  }
  a1[2] = v4 + 16 * a2;
  a1[1] = v4 + (v6 & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = v4;
}
