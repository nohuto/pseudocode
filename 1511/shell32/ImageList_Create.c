/*
 * XREFs of ImageList_Create @ 0x1800DC184
 * Callers:
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x18003E1F8 (-_InitializeLists@CIconListControl@@AEAAJI@Z.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800A24A8 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z @ 0x18024113C (-ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x18032483C (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x1803A84D8 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1803ACF20 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1803C89C4 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804BFAFC (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     CreateBitmapFromIcon @ 0x180509BF0 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  LPWSTR v5; // rbx

  v5 = qword_1807087B0;
  if ( qword_1807087B0 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1807087B0, "ImageList_Create");
    v5 = qword_1807087B0;
  }
  if ( v5 )
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, int))v5)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         flags,
                         (unsigned int)cInitial,
                         cGrow);
  else
    return 0LL;
}
