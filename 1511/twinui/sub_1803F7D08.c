/*
 * XREFs of sub_1803F7D08 @ 0x1803F7D08
 * Callers:
 *     sub_180030440 @ 0x180030440 (sub_180030440.c)
 *     sub_1803F8500 @ 0x1803F8500 (sub_1803F8500.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F7D08(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 560);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v1 + 64LL))(
             *(_QWORD *)(a1 + 560),
             *(_QWORD *)(a1 + 552));
  return result;
}
