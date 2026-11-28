/*
 * XREFs of sub_180385A20 @ 0x180385A20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180385A20(__int64 a1)
{
  __int64 v1; // r14
  char v2; // di

  v1 = *(_QWORD *)(a1 + 192);
  v2 = 0;
  if ( v1 && (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL))(*(_QWORD *)(a1 + 192)) )
    return *(_DWORD *)(a1 + 200) != 0;
  return v2;
}
