/*
 * XREFs of ??_GCConnectionPointEnum@@AEAAPEAXI@Z @ 0x1801184AC
 * Callers:
 *     ?Release@CConnectionPointEnum@@UEAAKXZ @ 0x180118600 (-Release@CConnectionPointEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x1801180D0 (-Release@CShellFolderView@@UEAAKXZ.c)
 */

CConnectionPointEnum *__fastcall CConnectionPointEnum::`scalar deleting destructor'(CConnectionPointEnum *this)
{
  CShellFolderView *v2; // rdi
  __int64 (__fastcall *v3)(CShellFolderView *); // rsi

  *(_QWORD *)this = &CConnectionPointEnum::`vftable';
  v2 = *(CShellFolderView **)(*((_QWORD *)this + 2) + 24LL);
  v3 = *(__int64 (__fastcall **)(CShellFolderView *))(*(_QWORD *)v2 + 16LL);
  if ( v3 == CShellFolderView::Release )
    CShellFolderView::Release(v2);
  else
    v3(*(CShellFolderView **)(*((_QWORD *)this + 2) + 24LL));
  CZeroInitNew::operator delete(this);
  return this;
}
