/*
 * XREFs of sub_1800FC4D4 @ 0x1800FC4D4
 * Callers:
 *     sub_1800FB414 @ 0x1800FB414 (sub_1800FB414.c)
 * Callees:
 *     sub_1800C5A2C @ 0x1800C5A2C (sub_1800C5A2C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1800FC4D4(_QWORD *a1, __int64 *a2)
{
  _QWORD *v3; // rsi
  _QWORD *v4; // r14

  sub_1800C5A2C(a1, a2);
  v3 = (_QWORD *)a1[3];
  v4 = &v3[a1[4]];
  while ( v3 != v4 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 24LL))(*v3);
    ++v3;
  }
  return a1;
}
