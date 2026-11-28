/*
 * XREFs of sub_180236EC0 @ 0x180236EC0
 * Callers:
 *     sub_18023C0E8 @ 0x18023C0E8 (sub_18023C0E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802393A8 @ 0x1802393A8 (sub_1802393A8.c)
 */

__int64 __fastcall sub_180236EC0(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  sub_180008184(a2);
  result = sub_1802393A8(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, a2);
  return result;
}
