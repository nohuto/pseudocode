/*
 * XREFs of InitCommonControls @ 0x1800B9C4C
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800B98F8 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804BFAFC (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __stdcall InitCommonControls()
{
  LPWSTR v0; // rbx

  v0 = qword_180707D90;
  if ( qword_180707D90 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32(&qword_180707D90, "InitCommonControls");
    v0 = qword_180707D90;
  }
  if ( v0 )
    ((void (__fastcall *)(LPWSTR))v0)(v0);
}
