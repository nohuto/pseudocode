/*
 * XREFs of sub_1805A29E0 @ 0x1805A29E0
 * Callers:
 *     sub_1805A4C90 @ 0x1805A4C90 (sub_1805A4C90.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805A29E0(_BYTE *a1, __int16 a2)
{
  __int64 result; // rax

  if ( (a2 & 0x100) != 0 )
  {
    if ( a1[280] )
      result = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 152LL))(a1);
    a1[280] = 1;
  }
  return result;
}
