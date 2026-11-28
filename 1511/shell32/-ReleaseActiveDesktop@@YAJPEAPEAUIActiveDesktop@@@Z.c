/*
 * XREFs of ?ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x1804CC324
 * Callers:
 *     ??1CBackPropSheetPage@@UEAA@XZ @ 0x1804CB7F0 (--1CBackPropSheetPage@@UEAA@XZ.c)
 *     ?_DestroyIconDialog@CBackPropSheetPage@@AEAAJXZ @ 0x1804CCBDC (-_DestroyIconDialog@CBackPropSheetPage@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ReleaseActiveDesktop(struct IActiveDesktop **a1)
{
  if ( *a1 && !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1) )
    *a1 = 0LL;
  return 0LL;
}
