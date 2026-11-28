/*
 * XREFs of sub_1803DBB40 @ 0x1803DBB40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803DBB40(__int64 a1, _QWORD *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*a2 + 24LL))(
           *a2,
           *(_QWORD *)(a1 + 8),
           *(_QWORD *)(a1 + 16));
}
