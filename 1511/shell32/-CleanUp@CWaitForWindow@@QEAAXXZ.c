/*
 * XREFs of ?CleanUp@CWaitForWindow@@QEAAXXZ @ 0x1804F9E78
 * Callers:
 *     ?Release@CWaitForWindow@@UEAAKXZ @ 0x1804FA090 (-Release@CWaitForWindow@@UEAAKXZ.c)
 *     SHOpenOrGetWebBrowserApp @ 0x1804FABE4 (SHOpenOrGetWebBrowserApp.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CWaitForWindow::CleanUp(CWaitForWindow *this)
{
  unsigned int v1; // ebp
  __int64 v3; // rdi

  v1 = *((_DWORD *)this + 3);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2), v1);
    *((_DWORD *)this + 3) = 0;
  }
  v3 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
