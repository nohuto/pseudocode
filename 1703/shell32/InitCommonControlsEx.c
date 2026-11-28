/*
 * XREFs of InitCommonControlsEx @ 0x1800FC544
 * Callers:
 *     LinkWindow_RegisterClass @ 0x1800FC4A0 (LinkWindow_RegisterClass.c)
 *     ??0CCalendarControl@@QEAA@XZ @ 0x1801A240C (--0CCalendarControl@@QEAA@XZ.c)
 *     ??0CCheckDiskDialog@@AEAA@XZ @ 0x1801ED434 (--0CCheckDiskDialog@@AEAA@XZ.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1802C8FB0 (-_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802CF740 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x18034A180 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x18038FA7C (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C5128 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall InitCommonControlsEx(const INITCOMMONCONTROLSEX *picce)
{
  __int64 (__fastcall *v1)(const INITCOMMONCONTROLSEX *); // rax

  v1 = (__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))qword_1805EC7B0;
  if ( qword_1805EC7B0 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EC7B0, "InitCommonControlsEx");
    v1 = (__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))qword_1805EC7B0;
  }
  if ( v1 )
    LODWORD(v1) = v1(picce);
  return (int)v1;
}
