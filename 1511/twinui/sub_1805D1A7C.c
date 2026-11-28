/*
 * XREFs of sub_1805D1A7C @ 0x1805D1A7C
 * Callers:
 *     sub_1805CF0B0 @ 0x1805CF0B0 (sub_1805CF0B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805D1A7C(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 752);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v1 + 88LL))(
             *(_QWORD *)(a1 + 752),
             *(_QWORD *)(a1 + 536));
  return result;
}
