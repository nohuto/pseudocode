/*
 * XREFs of ?Release@CConnectionPoint@@UEAAKXZ @ 0x180117CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x1801180D0 (-Release@CShellFolderView@@UEAAKXZ.c)
 */

unsigned int __fastcall CConnectionPoint::Release(CConnectionPoint *this)
{
  unsigned int (__fastcall *v1)(CShellFolderView *__hidden); // rdi

  v1 = *(unsigned int (__fastcall **)(CShellFolderView *__hidden))(**((_QWORD **)this + 3) + 16LL);
  if ( v1 == CShellFolderView::Release )
    return CShellFolderView::Release(*((CShellFolderView **)this + 3));
  else
    return v1(*((CShellFolderView **)this + 3));
}
