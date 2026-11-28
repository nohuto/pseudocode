/*
 * XREFs of sub_1805C3890 @ 0x1805C3890
 * Callers:
 *     sub_180171540 @ 0x180171540 (sub_180171540.c)
 *     sub_180171550 @ 0x180171550 (sub_180171550.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805C3890(__int64 a1, __int64 (__fastcall *a2)(_QWORD, __int64), __int64 a3)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 48) )
    return a2(0LL, a3);
  return result;
}
