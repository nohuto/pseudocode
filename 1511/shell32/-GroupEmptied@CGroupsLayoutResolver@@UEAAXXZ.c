/*
 * XREFs of ?GroupEmptied@CGroupsLayoutResolver@@UEAAXXZ @ 0x1805BED00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z @ 0x1805C0184 (-_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z.c)
 */

void __fastcall CGroupsLayoutResolver::GroupEmptied(CGroupsLayoutResolver *this)
{
  struct _GUID *v1; // rbx
  __int64 v3; // rax

  v1 = (struct _GUID *)((char *)this + 240);
  v3 = *((_QWORD *)this + 30);
  if ( !v3 )
    v3 = *((_QWORD *)this + 31);
  if ( v3 )
  {
    CGroupsLayoutResolver::_UnregisterFromCallback((CGroupsLayoutResolver *)((char *)this - 16), v1);
    *v1 = (struct _GUID)xmmword_18064F2F0;
  }
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 2) + 264LL))((char *)this - 16);
}
