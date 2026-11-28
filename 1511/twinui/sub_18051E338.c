/*
 * XREFs of sub_18051E338 @ 0x18051E338
 * Callers:
 *     sub_18051DCE0 @ 0x18051DCE0 (sub_18051DCE0.c)
 *     sub_18051DD60 @ 0x18051DD60 (sub_18051DD60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18051E338(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  *(_DWORD *)(a1 + 76) = 0;
  v1 = *(_QWORD *)(a1 + 48);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 328LL))(*(_QWORD *)(a1 + 48));
  return result;
}
