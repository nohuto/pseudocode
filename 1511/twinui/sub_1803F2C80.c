/*
 * XREFs of sub_1803F2C80 @ 0x1803F2C80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F2C80(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 96LL))(
           *(_QWORD *)(a1 + 16),
           *(_QWORD *)(a1 + 24),
           *(_QWORD *)(a1 + 32));
}
