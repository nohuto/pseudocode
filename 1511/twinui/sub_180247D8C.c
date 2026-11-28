/*
 * XREFs of sub_180247D8C @ 0x180247D8C
 * Callers:
 *     sub_180249CA8 @ 0x180249CA8 (sub_180249CA8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802481AC @ 0x1802481AC (sub_1802481AC.c)
 */

__int64 __fastcall sub_180247D8C(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  sub_180008184(a2);
  result = sub_1802481AC(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, a2);
  return result;
}
