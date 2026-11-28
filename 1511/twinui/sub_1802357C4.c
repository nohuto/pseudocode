/*
 * XREFs of sub_1802357C4 @ 0x1802357C4
 * Callers:
 *     sub_1802345F0 @ 0x1802345F0 (sub_1802345F0.c)
 *     sub_1802350E0 @ 0x1802350E0 (sub_1802350E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802357C4(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( (a2 & 3) != 3 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 120LL))(a3, 4LL);
  return result;
}
