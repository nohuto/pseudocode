/*
 * XREFs of sub_18030E8B0 @ 0x18030E8B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18030E8B0(__int64 a1)
{
  __int64 v1; // rsi
  char v2; // di

  v1 = *(_QWORD *)(a1 + 176);
  v2 = 0;
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 32LL))(*(_QWORD *)(a1 + 176)) != 0;
  return v2;
}
