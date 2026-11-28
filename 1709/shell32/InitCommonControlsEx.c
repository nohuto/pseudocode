/*
 * XREFs of InitCommonControlsEx @ 0x1800FEBF4
 * Callers:
 *     LinkWindow_RegisterClass @ 0x1800FEB50 (LinkWindow_RegisterClass.c)
 *     ??0CCalendarControl@@QEAA@XZ @ 0x18019E11C (--0CCalendarControl@@QEAA@XZ.c)
 *     ??0CCheckDiskDialog@@AEAA@XZ @ 0x1801EE4F4 (--0CCheckDiskDialog@@AEAA@XZ.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1802C6D68 (-_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802CD270 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x180348790 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1803918DC (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180062F98 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall InitCommonControlsEx(const INITCOMMONCONTROLSEX *picce)
{
  __int64 (__fastcall *v1)(const INITCOMMONCONTROLSEX *); // rax

  v1 = (__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))qword_1805EF920;
  if ( qword_1805EF920 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EF920, "InitCommonControlsEx");
    v1 = (__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))qword_1805EF920;
  }
  if ( v1 )
    LODWORD(v1) = v1(picce);
  return (int)v1;
}
