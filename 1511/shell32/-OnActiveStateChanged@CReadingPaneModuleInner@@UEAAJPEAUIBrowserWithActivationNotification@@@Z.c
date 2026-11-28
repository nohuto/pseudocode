/*
 * XREFs of ?OnActiveStateChanged@CReadingPaneModuleInner@@UEAAJPEAUIBrowserWithActivationNotification@@@Z @ 0x18001E5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnActiveStateChanged(
        CReadingPaneModuleInner *this,
        struct IBrowserWithActivationNotification *a2)
{
  int v3; // eax
  unsigned int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rdi

  v3 = (*(__int64 (__fastcall **)(struct IBrowserWithActivationNotification *))(*(_QWORD *)a2 + 24LL))(a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = *((_QWORD *)this + 1);
    v6 = *(_QWORD *)(v5 + 312);
    if ( v6 )
      (*(void (__fastcall **)(_QWORD, bool))(*(_QWORD *)v6 + 72LL))(*(_QWORD *)(v5 + 312), v3 == 0);
  }
  return v4;
}
