/*
 * XREFs of sub_1803F8460 @ 0x1803F8460
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F8460(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 312) + 96LL))(
    *(_QWORD *)(a1 + 312),
    *(_QWORD *)(a1 + 304),
    a2);
  return 0LL;
}
