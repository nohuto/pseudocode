/*
 * XREFs of sub_1800D1728 @ 0x1800D1728
 * Callers:
 *     sub_1800CFB9C @ 0x1800CFB9C (sub_1800CFB9C.c)
 * Callees:
 *     sub_1800D189C @ 0x1800D189C (sub_1800D189C.c)
 *     sub_1800D2580 @ 0x1800D2580 (sub_1800D2580.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_1800D1728(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD *); // rbp
  __int64 v6; // rax

  *a1 = &off_1805F4648;
  a1[1] = 0LL;
  *a1 = &off_1805F4560;
  a1[14] = 0LL;
  v4 = *(_QWORD *)(a2 + 96);
  if ( v4 )
  {
    if ( v4 == a2 )
    {
      v5 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 8LL);
      if ( (char *)v5 == (char *)sub_1800D2580 )
        v6 = sub_1800D2580(v4, a1 + 2);
      else
        v6 = v5(v4, a1 + 2);
      a1[14] = v6;
      sub_1800D189C(a2);
    }
    else
    {
      a1[14] = v4;
      *(_QWORD *)(a2 + 96) = 0LL;
    }
  }
  else
  {
    a1[14] = 0LL;
  }
  return a1;
}
