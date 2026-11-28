/*
 * XREFs of sub_1801E2D74 @ 0x1801E2D74
 * Callers:
 *     sub_1801744A8 @ 0x1801744A8 (sub_1801744A8.c)
 *     sub_1801745DC @ 0x1801745DC (sub_1801745DC.c)
 * Callees:
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E2D74(__int64 a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(__int64); // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v2 == sub_180096D90 )
      return sub_180096D90(v1);
    else
      return v2(v1);
  }
  return result;
}
