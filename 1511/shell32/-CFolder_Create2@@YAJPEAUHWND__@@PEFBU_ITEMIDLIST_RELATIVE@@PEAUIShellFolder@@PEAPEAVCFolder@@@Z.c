/*
 * XREFs of ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z @ 0x18013A4A0
 * Callers:
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x18013A2E4 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x180533A54 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z @ 0x180533EAC (-GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z.c)
 *     ?Initialize@CFolderItem@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180534220 (-Initialize@CFolderItem@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Initialize@CFolderItemsMultiLevel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805356A0 (-Initialize@CFolderItemsMultiLevel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x180537ADC (-CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@.c)
 *     ?Initialize@CFolderItems@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053A370 (-Initialize@CFolderItems@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Init@CFolder@@QEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@@Z @ 0x18013A654 (-Init@CFolder@@QEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@@Z.c)
 *     ??0CFolder@@QEAA@PEAUHWND__@@@Z @ 0x18013A6E4 (--0CFolder@@QEAA@PEAUHWND__@@@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x1805388A0 (-Release@CFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CFolder_Create2(
        HWND a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IShellFolder *a3,
        struct CFolder **a4)
{
  CFolder *v8; // rax
  CFolder *v9; // rbx
  int v10; // edi

  v8 = (CFolder *)DirectUI::HAllocAndZero((DirectUI *)0xA0);
  if ( v8 )
    v9 = CFolder::CFolder(v8, a1);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = CFolder::Init(v9, a2, a3);
    if ( v10 < 0 )
      CFolder::Release(v9);
    else
      *a4 = v9;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
