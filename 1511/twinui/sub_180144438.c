/*
 * XREFs of sub_180144438 @ 0x180144438
 * Callers:
 *     sub_1800ED860 @ 0x1800ED860 (sub_1800ED860.c)
 *     sub_1801E2D14 @ 0x1801E2D14 (sub_1801E2D14.c)
 *     sub_18022A83C @ 0x18022A83C (sub_18022A83C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180144438(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64))*a1)(*a1, 1LL);
  return result;
}
