/*
 * XREFs of sub_1805B0138 @ 0x1805B0138
 * Callers:
 *     sub_1805ACEF0 @ 0x1805ACEF0 (sub_1805ACEF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B0138(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v4; // edi
  unsigned int v5; // eax

  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  if ( v3 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)v3 + 72LL))(*(_QWORD *)(a1 + 64), a2, a3);
    if ( v5 == -2147483638 )
      return 0;
    return v5;
  }
  return v4;
}
