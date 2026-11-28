/*
 * XREFs of ImageList_Destroy @ 0x18003E84C
 * Callers:
 *     ?DestroyImagelists@CIconListControl@@AEAAXXZ @ 0x18003E470 (-DestroyImagelists@CIconListControl@@AEAAXXZ.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800A24A8 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800EA9F8 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z @ 0x18024113C (-ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z.c)
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x180325860 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x180326028 (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 *     ?Release@CRegTreeOptions@@UEAAKXZ @ 0x1803263F0 (-Release@CRegTreeOptions@@UEAAKXZ.c)
 *     ??1CBooleanCheckMarkControl@@EEAA@XZ @ 0x180328980 (--1CBooleanCheckMarkControl@@EEAA@XZ.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x180374058 (--1CFolderMenu@@EEAA@XZ.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1803927F4 (--1CRatingsControl@@EEAA@XZ.c)
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x180394760 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 *     ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x1803A8480 (--_ECPinPropertyControl@@UEAAPEAXI@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x1803A84D8 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x1803A86FC (-reset@-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_Destroy@@YAH.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x1803A8BF8 (--1CScopeDialog@@AEAA@XZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1803ACF20 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x1803C69AC (--1CViewSlider@@UEAA@XZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804BFAFC (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     CreateBitmapFromIcon @ 0x180509BF0 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  LPWSTR v1; // rbx

  v1 = qword_180706058;
  if ( qword_180706058 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32(&qword_180706058, "ImageList_Destroy");
    v1 = qword_180706058;
  }
  if ( v1 )
    return ((__int64 (__fastcall *)(HIMAGELIST))v1)(himl);
  else
    return 0;
}
