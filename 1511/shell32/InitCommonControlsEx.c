/*
 * XREFs of InitCommonControlsEx @ 0x1800DCF74
 * Callers:
 *     LinkWindow_RegisterClass @ 0x1800DCED0 (LinkWindow_RegisterClass.c)
 *     ??0CCheckDiskDialog@@AEAA@XZ @ 0x18024874C (--0CCheckDiskDialog@@AEAA@XZ.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18039A760 (-_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ??0CCalendarControl@@QEAA@XZ @ 0x1803A04E8 (--0CCalendarControl@@QEAA@XZ.c)
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1803A5260 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1803C89C4 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x18046977C (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

BOOL __stdcall InitCommonControlsEx(const INITCOMMONCONTROLSEX *picce)
{
  LPWSTR v1; // rbx

  v1 = qword_180707D98;
  if ( qword_180707D98 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180707D98, "InitCommonControlsEx");
    v1 = qword_180707D98;
  }
  if ( v1 )
    return ((__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))v1)(picce);
  else
    return 0;
}
