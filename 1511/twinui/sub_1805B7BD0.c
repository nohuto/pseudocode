/*
 * XREFs of sub_1805B7BD0 @ 0x1805B7BD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B5CB0 @ 0x1805B5CB0 (sub_1805B5CB0.c)
 */

__int64 __fastcall sub_1805B7BD0(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 136) + 616LL))(*(_QWORD *)(a1 + 136));
  sub_1805B5CB0(a1 + 16);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 40LL))(*(_QWORD *)(a1 + 72));
}
