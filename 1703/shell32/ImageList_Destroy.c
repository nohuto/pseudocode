/*
 * XREFs of ImageList_Destroy @ 0x1800318F0
 * Callers:
 *     CreateBitmapFromIcon @ 0x18001B754 (CreateBitmapFromIcon.c)
 *     ?DestroyImagelists@CIconListControl@@AEAAXXZ @ 0x1800311E0 (-DestroyImagelists@CIconListControl@@AEAAXXZ.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18008D1A8 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800C83A4 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1801943D8 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x1801D7A7C (--1CScopeDialog@@AEAA@XZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1801DB818 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z @ 0x1801E2740 (-ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z.c)
 *     ??1CBooleanCheckMarkControl@@EEAA@XZ @ 0x180292770 (--1CBooleanCheckMarkControl@@EEAA@XZ.c)
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x18032FBC0 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x1803303A4 (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 *     ?Release@CRegTreeOptions@@UEAAKXZ @ 0x1803308B0 (-Release@CRegTreeOptions@@UEAAKXZ.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x1803481E0 (--1CViewSlider@@UEAA@XZ.c)
 *     ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x18034CFA0 (--_ECPinPropertyControl@@UEAAPEAXI@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18034CFF0 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x18034D214 (-reset@-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_Destroy@@YAH.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x1803508B0 (--1CFolderMenu@@EEAA@XZ.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1803561F0 (--1CRatingsControl@@EEAA@XZ.c)
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x180357D7C (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C5128 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1805EC780;
  if ( qword_1805EC780 == -1 )
  {
    GetProcFromComCtl32(&qword_1805EC780, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1805EC780;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}
