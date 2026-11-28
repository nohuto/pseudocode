/*
 * XREFs of ?Init@CShellDriveProps@@QEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802C7EF4
 * Callers:
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAPEAVCDriveProps@@@Z @ 0x1802C65C0 (-CShellDriveProps_CreateInstance@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAPEAVCDriveProps@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CShellDriveProps::Init(CShellDriveProps *this, struct IShellFolder2 *a2, const ITEMIDLIST *a3)
{
  *((_QWORD *)this + 2) = a2;
  ((void (__fastcall *)(struct IShellFolder2 *))a2->lpVtbl->AddRef)(a2);
  return SHILCloneFirst(a3, (LPITEMIDLIST *)this + 3);
}
