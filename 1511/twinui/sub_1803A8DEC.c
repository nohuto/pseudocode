/*
 * XREFs of sub_1803A8DEC @ 0x1803A8DEC
 * Callers:
 *     sub_1803A8E38 @ 0x1803A8E38 (sub_1803A8E38.c)
 *     sub_1803A8F80 @ 0x1803A8F80 (sub_1803A8F80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803A8DEC(_QWORD *a1)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
  return sub_1803A942C(a1, v2);
}
