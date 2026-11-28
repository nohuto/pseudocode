/*
 * XREFs of sub_1801F0214 @ 0x1801F0214
 * Callers:
 *     sub_1801EFA50 @ 0x1801EFA50 (sub_1801EFA50.c)
 *     sub_1801EFAC0 @ 0x1801EFAC0 (sub_1801EFAC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F0214(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 96);
  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 328LL))(*(_QWORD *)(a1 + 96));
    return sub_180008184(v1);
  }
  return result;
}
