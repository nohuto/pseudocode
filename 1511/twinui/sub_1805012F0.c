/*
 * XREFs of sub_1805012F0 @ 0x1805012F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180501370 @ 0x180501370 (sub_180501370.c)
 */

__int64 __fastcall sub_1805012F0(_QWORD *a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*a1 + 144LL))(a1, a3);
  if ( (int)result >= 0 )
    return sub_180501370(a1[5], a2, a3, 0LL);
  return result;
}
