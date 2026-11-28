/*
 * XREFs of sub_180526B70 @ 0x180526B70
 * Callers:
 *     sub_180526AF0 @ 0x180526AF0 (sub_180526AF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180526B70(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _DWORD *, __int64))(**(_QWORD **)(a1 + 48) + 72LL))(
           *(_QWORD *)(a1 + 48),
           a2,
           a3,
           dword_1805F7B08,
           a4);
}
