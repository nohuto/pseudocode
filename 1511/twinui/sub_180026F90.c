/*
 * XREFs of sub_180026F90 @ 0x180026F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025080 @ 0x180025080 (sub_180025080.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805635F4 @ 0x1805635F4 (sub_1805635F4.c)
 */

__int64 __fastcall sub_180026F90(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rbp
  char v5; // al
  bool v6; // bl
  __int64 (__fastcall *v7)(__int64); // rbx

  v2 = a1 + 1;
  v5 = 1;
  v6 = !a1[1] && a2;
  if ( a2 || !*v2 )
    v5 = 0;
  if ( v6 || v5 )
  {
    if ( v5 )
      sub_1805635F4();
    sub_1800B2868(v2, a2);
    if ( v6 )
    {
      v7 = *(__int64 (__fastcall **)(__int64))(*a1 + 48LL);
      if ( v7 == sub_180025080 )
        sub_180025080((__int64)a1);
      else
        v7((__int64)a1);
    }
  }
  return 0LL;
}
