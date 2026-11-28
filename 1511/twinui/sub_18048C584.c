/*
 * XREFs of sub_18048C584 @ 0x18048C584
 * Callers:
 *     sub_18048C210 @ 0x18048C210 (sub_18048C210.c)
 *     sub_18048C360 @ 0x18048C360 (sub_18048C360.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18048C584(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 32LL))(*(_QWORD *)(a1 + 32));
    return sub_180008184(v1);
  }
  return result;
}
