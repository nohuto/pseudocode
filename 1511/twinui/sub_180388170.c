/*
 * XREFs of sub_180388170 @ 0x180388170
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180388270 @ 0x180388270 (sub_180388270.c)
 */

__int64 __fastcall sub_180388170(__int64 a1, unsigned int a2)
{
  sub_180388270(a1, 0LL);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 40LL))(
           *(_QWORD *)(a1 + 16),
           *(_QWORD *)(a1 + 32),
           a2);
}
