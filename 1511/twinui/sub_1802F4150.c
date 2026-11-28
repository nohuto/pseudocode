/*
 * XREFs of sub_1802F4150 @ 0x1802F4150
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F44A0 @ 0x1802F44A0 (sub_1802F44A0.c)
 */

__int64 __fastcall sub_1802F4150(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  if ( (qword_18075F640 & 8) != 0 )
    sub_1802F44A0(a1, (unsigned int)&unk_18065A440, a2, a3, a4);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(
           *(_QWORD *)(a1 + 16),
           a2,
           a3,
           a4);
}
