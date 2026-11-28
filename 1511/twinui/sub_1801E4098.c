/*
 * XREFs of sub_1801E4098 @ 0x1801E4098
 * Callers:
 *     sub_1803EA2B4 @ 0x1803EA2B4 (sub_1803EA2B4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1801E4098(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rsi
  _QWORD *v4; // rbp

  *a1 = *a2;
  v3 = (_QWORD *)a1[1];
  v4 = &v3[a1[2]];
  while ( v3 != v4 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 24LL))(*v3);
    ++v3;
  }
  return a1;
}
