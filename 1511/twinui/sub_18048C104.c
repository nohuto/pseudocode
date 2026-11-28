/*
 * XREFs of sub_18048C104 @ 0x18048C104
 * Callers:
 *     sub_1800D9C60 @ 0x1800D9C60 (sub_1800D9C60.c)
 *     sub_18048C170 @ 0x18048C170 (sub_18048C170.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18048C104(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 192);
  if ( v1 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 168) + 40LL))(*(_QWORD *)(a1 + 168), v1);
    *(_DWORD *)(a1 + 192) = 0;
  }
  return result;
}
