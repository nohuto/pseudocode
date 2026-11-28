/*
 * XREFs of sub_1805B6030 @ 0x1805B6030
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B2E20 @ 0x1805B2E20 (sub_1805B2E20.c)
 */

__int64 __fastcall sub_1805B6030(__int64 a1)
{
  sub_1805B2E20(a1 - 8, 2u, 2u, 1);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 920LL))(*(_QWORD *)(a1 + 64));
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 320LL))(*(_QWORD *)(a1 + 48));
}
