/*
 * XREFs of ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002A874
 * Callers:
 *     SHGetItemFromDataObject @ 0x18002A7D0 (SHGetItemFromDataObject.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800335A8 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800337C0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18003ABC0 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?Initialize@CFolderCustomize@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180237DE0 (-Initialize@CFolderCustomize@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     SHOpenPropSheetW @ 0x1802686D0 (SHOpenPropSheetW.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1802BBAA8 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?Initialize@CClientExtractIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180346220 (-Initialize@CClientExtractIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x1803B9848 (-EffectFromFileType@@YAKPEAUIDataObject@@@Z.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x1803BA524 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ.c)
 *     ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x1803BA6A0 (-_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z @ 0x1803EF120 (-GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGP.c)
 *     ?Initialize@CCopyMoveToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18042F940 (-Initialize@CCopyMoveToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z @ 0x1804308CC (-_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z.c)
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180497DD0 (-OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18049C180 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18002A950 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x18002A97C (-IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18002A99C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?_InitClipboardFormats@@YAXXZ @ 0x18002AA70 (-_InitClipboardFormats@@YAXXZ.c)
 *     SHGetUIObjectFromFullPIDL @ 0x18002B3E0 (SHGetUIObjectFromFullPIDL.c)
 *     SHParseDisplayName @ 0x180032590 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 *     ?DataObj_GetDataOfType@@YAPEAXPEAUIDataObject@@IPEAUtagSTGMEDIUM@@@Z @ 0x1801FAC18 (-DataObj_GetDataOfType@@YAPEAXPEAUIDataObject@@IPEAUtagSTGMEDIUM@@@Z.c)
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z @ 0x1801FAC9C (-DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z.c)
 */

__int64 __fastcall DataObj_GetIDList(struct IDataObject *a1, enum DATAOBJ_GET_ITEM_FLAGS a2, LPITEMIDLIST *a3)
{
  char v4; // si
  HRESULT Path; // ebx
  struct _IDA *v7; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v8; // rax
  const CHAR *DataOfType; // rax
  struct _IDA *v11; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v12; // [rsp+38h] [rbp-C8h] BYREF
  struct tagSTGMEDIUM v13; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[2088]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  v4 = a2;
  Path = -2147024809;
  if ( !a1 )
    return (unsigned int)Path;
  _InitClipboardFormats();
  Path = SHGetItemArrayFromDataObj(a1, &v13, &v11);
  if ( Path >= 0 )
  {
    v7 = v11;
    if ( (v4 & 8) != 0 && v11->cidl != 1 )
    {
      Path = -2147467259;
    }
    else
    {
      v8 = IDA_ILClone(v11, 0);
      *a3 = (LPITEMIDLIST)v8;
      Path = v8 == 0LL ? 0x8007000E : 0;
    }
    goto LABEL_6;
  }
  if ( (v4 & 2) == 0 )
  {
    Path = DataObj_GetPath(a1, pszName, 0x824u);
    if ( Path < 0 )
      goto LABEL_15;
    Path = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
    v4 |= 4u;
  }
  if ( Path < 0 )
  {
LABEL_15:
    if ( (v4 & 4) != 0 || (DataOfType = (const CHAR *)DataObj_GetDataOfType(a1, g_cfURL_Storage, &v13)) == 0LL )
    {
LABEL_7:
      if ( Path < 0 )
        return (unsigned int)Path;
      goto LABEL_8;
    }
    SHAnsiToUnicode(DataOfType, pszName, 2084);
    Path = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
LABEL_6:
    ReleaseStgMediumHGLOBAL(v7, &v13);
    goto LABEL_7;
  }
LABEL_8:
  if ( (v4 & 1) != 0 && (int)SHGetUIObjectFromFullPIDL(*a3) >= 0 )
  {
    if ( (*(int (__fastcall **)(struct _IDA *, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v11 + 32LL))(v11, &v12) >= 0
      && v12 )
    {
      CoTaskMemFree(*a3);
      *a3 = (LPITEMIDLIST)v12;
    }
    (*(void (__fastcall **)(struct _IDA *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)Path;
}
