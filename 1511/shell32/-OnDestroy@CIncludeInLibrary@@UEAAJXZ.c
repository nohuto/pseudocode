/*
 * XREFs of ?OnDestroy@CIncludeInLibrary@@UEAAJXZ @ 0x1804D5FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CIncludeInLibrary::OnDestroy(CIncludeInLibrary *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 9);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 64LL))(v1);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  return 0LL;
}
