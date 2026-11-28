/*
 * XREFs of ?_OnDestroyDlg@CScopeDialog@@AEAAXXZ @ 0x1803ACE30
 * Callers:
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x1803AB678 (-_DlgProc@CScopeDialog@@AEAAHI_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CScopeDialog::_OnDestroyDlg(CScopeDialog *this)
{
  IUnknown *v2; // rcx
  IUnknown *v3; // rcx

  LocalFree(*((HLOCAL *)this + 24));
  LocalFree(*((HLOCAL *)this + 25));
  LocalFree(*((HLOCAL *)this + 26));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 15);
  v2 = (IUnknown *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 32LL))(*((_QWORD *)this + 7));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 16LL))(*((_QWORD *)this + 7));
    *((_QWORD *)this + 7) = 0LL;
  }
  v3 = (IUnknown *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 40LL))(
      *((_QWORD *)this + 8),
      *((unsigned int *)this + 32));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 16LL))(*((_QWORD *)this + 8));
    *((_QWORD *)this + 8) = 0LL;
  }
}
