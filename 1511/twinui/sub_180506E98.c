/*
 * XREFs of sub_180506E98 @ 0x180506E98
 * Callers:
 *     sub_180505EF0 @ 0x180505EF0 (sub_180505EF0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CC250 @ 0x1800CC250 (sub_1800CC250.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180506E98(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64); // rsi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 16) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v6 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = a2;
    if ( v6 )
    {
      v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL);
      if ( v7 == sub_1800CC250 )
        sub_1800CC250(v6);
      else
        v7(v6);
    }
  }
  if ( *(_QWORD *)(a1 + 24) != a3 )
  {
    v9 = a3;
    sub_180007414(&v9);
    v9 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = a3;
    sub_180008184(&v9);
  }
  return 0LL;
}
