/*
 * XREFs of sub_18037ED24 @ 0x18037ED24
 * Callers:
 *     sub_18037A810 @ 0x18037A810 (sub_18037A810.c)
 *     sub_18037AA70 @ 0x18037AA70 (sub_18037AA70.c)
 *     sub_18037AFD0 @ 0x18037AFD0 (sub_18037AFD0.c)
 *     sub_18037B170 @ 0x18037B170 (sub_18037B170.c)
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 *     sub_18037C170 @ 0x18037C170 (sub_18037C170.c)
 *     sub_18037E2E8 @ 0x18037E2E8 (sub_18037E2E8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18037ED24(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // edx
  char v4; // cl

  v1 = *(_QWORD *)(a1 + 88);
  if ( !v1 )
    return 0;
  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1) )
    return 0;
  v3 = *(_DWORD *)(a1 + 104);
  v4 = 1;
  if ( (unsigned int)(v3 - 1) > 1 && (unsigned int)(v3 - 4) > 1 )
    return 0;
  return v4;
}
