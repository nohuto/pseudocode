/*
 * XREFs of sub_1801E2E84 @ 0x1801E2E84
 * Callers:
 *     sub_18014A434 @ 0x18014A434 (sub_18014A434.c)
 *     sub_180174340 @ 0x180174340 (sub_180174340.c)
 * Callees:
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E2E84(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v3)(__int64); // rsi

  v1 = a1[2];
  if ( v1 )
  {
    a1[2] = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_180096D90 )
      sub_180096D90(v1);
    else
      v3(v1);
  }
  return sub_180008184(a1);
}
