/*
 * XREFs of sub_1802F4380 @ 0x1802F4380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F4520 @ 0x1802F4520 (sub_1802F4520.c)
 */

__int64 __fastcall sub_1802F4380(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, char a5)
{
  if ( (qword_18075F640 & 8) != 0 )
    sub_1802F4520(a1, (unsigned int)&unk_18065B450, a2, a3, a4, a5);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 48LL))(
           *(_QWORD *)(a1 + 16),
           a2,
           a3,
           a4);
}
