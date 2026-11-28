/*
 * XREFs of sub_18005D3A8 @ 0x18005D3A8
 * Callers:
 *     sub_180077FB0 @ 0x180077FB0 (sub_180077FB0.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_1801E31C8 @ 0x1801E31C8 (sub_1801E31C8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005D3A8(_QWORD **a1)
{
  (*(void (__fastcall **)(_QWORD *))(*a1[13] + 32LL))(a1[13]);
  (*(void (__fastcall **)(_QWORD *))(*a1[14] + 48LL))(a1[14]);
  (*(void (__fastcall **)(_QWORD *))(*a1[14] + 32LL))(a1[14]);
  (*(void (__fastcall **)(_QWORD *))(*a1[13] + 48LL))(a1[13]);
  (*(void (__fastcall **)(_QWORD *))(*a1[12] + 32LL))(a1[12]);
  (*(void (__fastcall **)(_QWORD *))(*a1[10] + 32LL))(a1[10]);
  (*(void (__fastcall **)(_QWORD *))(*a1[9] + 48LL))(a1[9]);
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1[11] + 48LL))(a1[11]);
}
