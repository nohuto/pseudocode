/*
 * XREFs of sub_1803E65DC @ 0x1803E65DC
 * Callers:
 *     sub_180113068 @ 0x180113068 (sub_180113068.c)
 *     sub_1803E6510 @ 0x1803E6510 (sub_1803E6510.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E65DC(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 72);
  if ( v1 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32), v1);
    *(_DWORD *)(a1 + 72) = 0;
  }
  return result;
}
