/*
 * XREFs of ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x180134DCC
 * Callers:
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x180134E20 (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x1801363C0 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x180139258 (--1CAutoComplete@@MEAA@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CACLIShellFolder@@UEAAKXZ @ 0x180133DF0 (-Release@CACLIShellFolder@@UEAAKXZ.c)
 */

__int64 __fastcall SafeRelease<IEnumString>(CACLIShellFolder **a1)
{
  CACLIShellFolder *v1; // rbx
  __int64 (__fastcall *v2)(CACLIShellFolder *); // rdi
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(__int64 (__fastcall **)(CACLIShellFolder *))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CACLIShellFolder::Release )
      return CACLIShellFolder::Release(v1);
    else
      return v2(v1);
  }
  return result;
}
