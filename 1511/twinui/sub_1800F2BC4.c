/*
 * XREFs of sub_1800F2BC4 @ 0x1800F2BC4
 * Callers:
 *     sub_180024A30 @ 0x180024A30 (sub_180024A30.c)
 *     sub_1800F3600 @ 0x1800F3600 (sub_1800F3600.c)
 *     sub_18027E480 @ 0x18027E480 (sub_18027E480.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F2BC4(__int64 a1, __int64 a2)
{
  __int64 *v2; // r14
  __int64 v3; // rsi
  __int64 result; // rax

  v2 = (__int64 *)(a1 + 416);
  v3 = *(_QWORD *)(a1 + 416);
  if ( v3 )
  {
    LOBYTE(a2) = (_BYTE)a2 != 0;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v3 + 32LL))(*(_QWORD *)(a1 + 416), a2);
    return sub_1800CE624(v2);
  }
  return result;
}
