/*
 * XREFs of ?ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x180452E5C
 * Callers:
 *     ??1CBackPropSheetPage@@UEAA@XZ @ 0x18045241C (--1CBackPropSheetPage@@UEAA@XZ.c)
 *     ?_DestroyIconDialog@CBackPropSheetPage@@AEAAJXZ @ 0x180453678 (-_DestroyIconDialog@CBackPropSheetPage@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ReleaseActiveDesktop(struct IActiveDesktop **a1)
{
  __int64 v2; // rcx

  v2 = (__int64)*a1;
  if ( v2 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2) )
    *a1 = 0LL;
  return 0LL;
}
