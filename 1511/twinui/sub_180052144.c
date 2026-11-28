/*
 * XREFs of sub_180052144 @ 0x180052144
 * Callers:
 *     sub_180052224 @ 0x180052224 (sub_180052224.c)
 * Callees:
 *     sub_180052040 @ 0x180052040 (sub_180052040.c)
 *     sub_180052270 @ 0x180052270 (sub_180052270.c)
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

void __fastcall sub_180052144(__int64 *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  __int64 v9; // r14
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 *v12; // rdx
  __int64 v19; // [rsp+78h] [rbp+20h]

  v3 = a3;
  v4 = a1;
  v5 = a2 | 7;
  if ( (a2 | 7) > 0x7FFFFFFFFFFFFFFELL )
  {
    v5 = a2;
  }
  else
  {
    v6 = a1[3];
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = v7 + v6;
      if ( v6 > 0x7FFFFFFFFFFFFFFELL - v7 )
        v5 = 0x7FFFFFFFFFFFFFFELL;
    }
  }
  try
  {
    v8 = v5 + 1;
    v9 = 0LL;
    if ( v5 != -1LL && (v8 > 0x7FFFFFFFFFFFFFFFLL || (v9 = sub_18014B670(2 * v8)) == 0) )
      Concurrency::cancel_current_task();
  }
  catch ( ... )
  {
    try
    {
      v10 = 0LL;
      v11 = a2 + 1;
      if ( a2 != -1LL && (v11 > 0x7FFFFFFFFFFFFFFFLL || (v10 = sub_18014B670(2 * v11)) == 0) )
        Concurrency::cancel_current_task();
      v19 = v10;
    }
    catch ( ... )
    {
      sub_180052040(a1, 1, 0LL);
      throw;
    }
    v4 = a1;
    v3 = a3;
    v5 = a2;
    v9 = v19;
  }
  if ( v3 )
  {
    if ( (unsigned __int64)v4[3] < 8 )
      v12 = v4;
    else
      v12 = (__int64 *)*v4;
    sub_180052270(v9, v12);
  }
  sub_180052040(v4, 1, 0LL);
  if ( v4 )
    *v4 = v9;
  v4[3] = v5;
  v4[2] = v3;
  if ( v5 >= 8 )
    v4 = (__int64 *)*v4;
  *((_WORD *)v4 + v3) = 0;
}
