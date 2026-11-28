/*
 * XREFs of sub_1805B9C70 @ 0x1805B9C70
 * Callers:
 *     sub_1805B98A4 @ 0x1805B98A4 (sub_1805B98A4.c)
 *     sub_1805B9A94 @ 0x1805B9A94 (sub_1805B9A94.c)
 *     sub_1805B9CF0 @ 0x1805B9CF0 (sub_1805B9CF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B9B60 @ 0x1805B9B60 (sub_1805B9B60.c)
 */

_DWORD *__fastcall sub_1805B9C70(__int64 a1, _DWORD *a2, __int64 *a3)
{
  int *v6; // rax
  char v8; // [rsp+50h] [rbp+8h] BYREF

  v6 = (int *)(*(__int64 (__fastcall **)(_QWORD, char *, __int64))(**(_QWORD **)(a1 + 144) + 160LL))(
                *(_QWORD *)(a1 + 144),
                &v8,
                1LL);
  sub_1805B9B60(a1, a2, a3, *(float *)(a1 + 168), *v6);
  return a2;
}
