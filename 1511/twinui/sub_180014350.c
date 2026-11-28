/*
 * XREFs of sub_180014350 @ 0x180014350
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 * Callees:
 *     sub_1800129D0 @ 0x1800129D0 (sub_1800129D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180014350(__int64 a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v3)(__int64); // rsi
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64); // rdi

  v1 = *(_QWORD *)(a1 + 16);
  if ( !v1 || !*(_QWORD *)(a1 + 24) )
    return 2147647529LL;
  v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 192LL);
  if ( v3 == sub_1800129D0 )
    result = sub_1800129D0(*(_QWORD *)(a1 + 16));
  else
    result = v3(*(_QWORD *)(a1 + 16));
  if ( (int)result >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 192LL);
    if ( v6 == sub_1800129D0 )
      return sub_1800129D0(v5);
    else
      return v6(v5);
  }
  return result;
}
