/*
 * XREFs of sub_18020F880 @ 0x18020F880
 * Callers:
 *     sub_18015CDE0 @ 0x18015CDE0 (sub_18015CDE0.c)
 *     sub_18015CDF0 @ 0x18015CDF0 (sub_18015CDF0.c)
 *     sub_1802078C0 @ 0x1802078C0 (sub_1802078C0.c)
 *     sub_18020FCB0 @ 0x18020FCB0 (sub_18020FCB0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18020F880(__int64 a1)
{
  unsigned __int32 v1; // esi
  char v2; // di

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 28));
  if ( v1 )
  {
    if ( (*(_BYTE *)(a1 + 48) & 4) == 0 && v1 == 1 )
      goto LABEL_7;
  }
  else
  {
    v2 = *(_BYTE *)(a1 + 48) >> 2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( (v2 & 1) != 0 && qword_18075FC18 )
LABEL_7:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
