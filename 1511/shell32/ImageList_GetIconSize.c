/*
 * XREFs of ImageList_GetIconSize @ 0x180564CD0
 * Callers:
 *     ?v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z @ 0x18011EAF0 (-v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z.c)
 *     DrawMenuItem @ 0x180253260 (DrawMenuItem.c)
 *     MeasureMenuItem @ 0x180253610 (MeasureMenuItem.c)
 *     ?GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180329110 (-GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180329BB0 (-WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1803A8780 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_CalcWidth@CSFToolbar@@MEAAXPEAH0@Z @ 0x18054B1E0 (-v_CalcWidth@CSFToolbar@@MEAAXPEAH0@Z.c)
 *     ?GetTBImageListWidth@@YAHPEAUHWND__@@@Z @ 0x18055008C (-GetTBImageListWidth@@YAHPEAUHWND__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

BOOL __stdcall ImageList_GetIconSize(HIMAGELIST himl, int *cx, int *cy)
{
  LPWSTR v3; // rbx

  v3 = qword_180709D90;
  if ( qword_180709D90 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180709D90, "ImageList_GetIconSize");
    v3 = qword_180709D90;
  }
  if ( v3 )
    return ((__int64 (__fastcall *)(HIMAGELIST, int *, int *))v3)(himl, cx, cy);
  else
    return 0;
}
