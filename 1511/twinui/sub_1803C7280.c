/*
 * XREFs of sub_1803C7280 @ 0x1803C7280
 * Callers:
 *     sub_1803C6EF0 @ 0x1803C6EF0 (sub_1803C6EF0.c)
 *     sub_1803C6FC8 @ 0x1803C6FC8 (sub_1803C6FC8.c)
 *     sub_1803C7084 @ 0x1803C7084 (sub_1803C7084.c)
 * Callees:
 *     sub_1800AA5F8 @ 0x1800AA5F8 (sub_1800AA5F8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C7280(__int64 a1, IUnknown *a2)
{
  sub_1800AA5F8(a1, a2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 128LL))(*(_QWORD *)(a1 + 56));
  return 0LL;
}
