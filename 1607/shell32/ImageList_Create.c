/*
 * XREFs of ImageList_Create @ 0x180120A7C
 * Callers:
 *     CreateBitmapFromIcon @ 0x18002AC20 (CreateBitmapFromIcon.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x180111C1C (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x18011F520 (-_InitializeLists@CIconListControl@@AEAAJI@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x180177648 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18024F754 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1802941DC (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z @ 0x18029ACD8 (-ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x1803C281C (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1803D9538 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_1806BB1A8;
  if ( qword_1806BB1A8 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB1A8, "ImageList_Create");
    result = (HIMAGELIST)qword_1806BB1A8;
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
