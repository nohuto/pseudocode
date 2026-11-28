/*
 * XREFs of ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x18048AA80
 * Callers:
 *     ?get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z @ 0x1804898E0 (-get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18048AB24 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18048C510 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x18048C770 (-Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z @ 0x18048F080 (-ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z.c)
 *     ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z @ 0x18048F810 (-get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z.c)
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18048FFB0 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x1804901D0 (-Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18018D510 (-QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CFolderItem@@QEAA@XZ @ 0x18048A64C (--0CFolderItem@@QEAA@XZ.c)
 *     ?Init@CFolderItem@@QEAAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18048AF08 (-Init@CFolderItem@@QEAAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CFolderItem@@UEAAKXZ @ 0x18048B480 (-Release@CFolderItem@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderItem_Create(struct CFolder *a1, const struct _ITEMID_CHILD *a2, struct FolderItem **a3)
{
  HRESULT Interface; // edi
  CFolderItem *v7; // rax
  CFolderItem *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v7 = (CFolderItem *)operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v7 )
    v8 = CFolderItem::CFolderItem(v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    Interface = CFolderItem::Init(v8, a1, a2);
    if ( Interface >= 0 )
      Interface = CFolderItem::QueryInterface(v8, &GUID_fac32c80_cbe4_11ce_8350_444553540000, (void **)a3);
    CFolderItem::Release(v8);
  }
  return (unsigned int)Interface;
}
