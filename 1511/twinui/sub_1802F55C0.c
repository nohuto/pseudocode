/*
 * XREFs of sub_1802F55C0 @ 0x1802F55C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F55C0(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065B890, a2);
  result = 0LL;
  if ( (a2 & 2) != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 56LL))(*(_QWORD *)(a1 + 40), a3);
  return result;
}
