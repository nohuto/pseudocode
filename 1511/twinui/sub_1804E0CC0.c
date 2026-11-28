/*
 * XREFs of sub_1804E0CC0 @ 0x1804E0CC0
 * Callers:
 *     sub_1804DC338 @ 0x1804DC338 (sub_1804DC338.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E0CC0(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rdi
  unsigned int v8; // esi
  __int64 v9; // rbx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  a1[3] = a2;
  sub_180008134(a1 + 4, a3);
  if ( a1[5] != a4 )
  {
    v11 = a4;
    sub_180007414(&v11);
    v11 = a1[5];
    a1[5] = a4;
    sub_1800CE624(&v11);
  }
  v7 = a5;
  v8 = 0;
  if ( a1[6] != a5 )
  {
    if ( a5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
    v9 = a1[6];
    a1[6] = v7;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( !a1[3] || !a1[4] || !a1[5] || !a1[6] )
    return (unsigned int)-2147024809;
  return v8;
}
