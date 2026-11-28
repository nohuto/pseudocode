/*
 * XREFs of sub_180319788 @ 0x180319788
 * Callers:
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180319788(__int64 a1)
{
  __int64 v1; // rsi
  char v2; // di

  v1 = *(_QWORD *)(a1 + 184);
  v2 = 0;
  if ( v1 == *(_QWORD *)(a1 + 192) && v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 32LL))(*(_QWORD *)(a1 + 184)) != 0;
  return v2;
}
