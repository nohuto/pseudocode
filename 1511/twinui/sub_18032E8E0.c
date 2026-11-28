/*
 * XREFs of sub_18032E8E0 @ 0x18032E8E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180331E30 @ 0x180331E30 (sub_180331E30.c)
 */

__int64 __fastcall sub_18032E8E0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rdi

  result = sub_180331E30(a1 - 200);
  v7 = *(_QWORD *)(a1 + 368);
  if ( v7 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(v7 + 192) + 32LL))(v7 + 192, a2, a3);
  return result;
}
