/*
 * XREFs of sub_18045DCCC @ 0x18045DCCC
 * Callers:
 *     sub_180455120 @ 0x180455120 (sub_180455120.c)
 *     sub_1804618E0 @ 0x1804618E0 (sub_1804618E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18045DCCC(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 1135) )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 408) + 64LL))(*(_QWORD *)(a1 + 408));
  *(_BYTE *)(a1 + 1136) = 1;
  return result;
}
