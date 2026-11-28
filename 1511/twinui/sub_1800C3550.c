/*
 * XREFs of sub_1800C3550 @ 0x1800C3550
 * Callers:
 *     sub_1800FBAD8 @ 0x1800FBAD8 (sub_1800FBAD8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C3550(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 184);
  if ( v1 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 168) + 32LL))(*(_QWORD *)(a1 + 168), v1);
    *(_DWORD *)(a1 + 184) = 0;
  }
  return result;
}
