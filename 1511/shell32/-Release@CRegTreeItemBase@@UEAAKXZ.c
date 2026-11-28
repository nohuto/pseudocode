/*
 * XREFs of ?Release@CRegTreeItemBase@@UEAAKXZ @ 0x1803AF710
 * Callers:
 *     CThemesRegTreeItem_CreateInstance @ 0x1803AFA50 (CThemesRegTreeItem_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRegTreeItemBase::Release(CRegTreeItemBase *this)
{
  if ( (*((_DWORD *)this + 2))-- != 1 )
    return *((unsigned int *)this + 2);
  (*(void (__fastcall **)(CRegTreeItemBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return 0LL;
}
