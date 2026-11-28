/*
 * XREFs of sub_1802A9CCC @ 0x1802A9CCC
 * Callers:
 *     sub_1802AC850 @ 0x1802AC850 (sub_1802AC850.c)
 *     sub_1802AC9F0 @ 0x1802AC9F0 (sub_1802AC9F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1802A9CCC(_QWORD *a1, __int64 *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  int v4; // ebp
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r8
  __int64 *v10; // rcx
  __int64 v11; // rdi

  v3 = a1[1];
  v4 = 0;
  if ( a3 < v3 )
    v8 = v3 + 1;
  else
    v8 = a3 + 1;
  if ( v8 <= a1[3] || (v4 = sub_18051ECDC(a1, v8), v4 >= 0) )
  {
    v9 = a1[1];
    if ( a3 < v9 )
      memmove((void *)(*a1 + 8 * a3 + 8), (const void *)(*a1 + 8 * a3), 8 * (v9 - a3));
    a1[1] = v8;
    v10 = (__int64 *)(*a1 + 8 * a3);
    if ( v10 )
    {
      v11 = *a2;
      *v10 = *a2;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  return (unsigned int)v4;
}
