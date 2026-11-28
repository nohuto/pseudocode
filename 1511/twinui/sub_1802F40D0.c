/*
 * XREFs of sub_1802F40D0 @ 0x1802F40D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 */

__int64 __fastcall sub_1802F40D0(__int64 a1, unsigned int a2, unsigned int a3)
{
  if ( (qword_18075F640 & 8) != 0 )
    sub_18025D628(RegHandle, &stru_18065AFF0, a2, a3);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           a2,
           a3);
}
