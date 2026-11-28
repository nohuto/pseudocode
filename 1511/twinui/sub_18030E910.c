/*
 * XREFs of sub_18030E910 @ 0x18030E910
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18030E910(__int64 a1)
{
  char v1; // al
  char v2; // cl

  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1000) + 20LL) - 16) + 556LL) & 2) == 0 )
    return 1;
  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 352LL))(a1 - 8);
  v2 = 0;
  if ( !v1 )
    return 1;
  return v2;
}
