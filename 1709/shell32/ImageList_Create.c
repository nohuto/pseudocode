/*
 * XREFs of ImageList_Create @ 0x180063D54
 * Callers:
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x18000C2C0 (-_InitializeLists@CIconListControl@@AEAAJI@Z.c)
 *     CreateBitmapFromIcon @ 0x180016B58 (CreateBitmapFromIcon.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18006D2B0 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18017FBA8 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1801DD10C (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z @ 0x1801E3D6C (-ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x18032C72C (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x180348790 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18034B590 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180062F98 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_1805EF880;
  if ( qword_1805EF880 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EF880, "ImageList_Create");
    result = (HIMAGELIST)qword_1805EF880;
  }
  if ( result )
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, int))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         flags,
                         (unsigned int)cInitial,
                         cGrow);
  return result;
}
