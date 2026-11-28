/*
 * XREFs of sub_180385A90 @ 0x180385A90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180385A90(__int64 a1)
{
  __int64 v1; // r14
  char v2; // di

  v1 = *(_QWORD *)(a1 + 192);
  v2 = 0;
  if ( v1 && (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL))(*(_QWORD *)(a1 + 192))
    || (*(_BYTE *)(a1 + 112) & 0x70) != 0 )
  {
    return 1;
  }
  return v2;
}
