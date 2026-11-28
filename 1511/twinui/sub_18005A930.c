/*
 * XREFs of sub_18005A930 @ 0x18005A930
 * Callers:
 *     sub_1800598D8 @ 0x1800598D8 (sub_1800598D8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005A930(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1806120B8;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = off_180612070;
  return a1;
}
