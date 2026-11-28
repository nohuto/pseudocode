/*
 * XREFs of ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180097224
 * Callers:
 *     GenerateUserAssocChangeNotification @ 0x18001CE38 (GenerateUserAssocChangeNotification.c)
 *     ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x18004B080 (-_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x18004FFA0 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 *     ?_ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180057C70 (-_ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHILAliasTranslate @ 0x180060020 (SHILAliasTranslate.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180061DC0 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     SHGetFileInfoW @ 0x1800978B8 (SHGetFileInfoW.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180098BB0 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1800ABE70 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z @ 0x1800BBE34 (-_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800D4200 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1801AC904 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x1802135B0 (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1802BB718 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E3970 (-CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z @ 0x1802F4734 (-_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F4D48 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x1803B8ED4 (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z @ 0x1803C75D0 (-_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x1803C8614 (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Release@CFileSysBindData@@UEAAKXZ @ 0x180062A20 (-Release@CFileSysBindData@@UEAAKXZ.c)
 *     ?SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z @ 0x180062AB0 (-SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180062B30 (-QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180097EB8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _CreateFileSysBindCtx(struct IBindCtx *a1, const struct _WIN32_FIND_DATAW *a2, struct IBindCtx **a3)
{
  HRESULT BindCtx; // ebx
  CFileSysBindData *v7; // rdi
  __int64 (__fastcall *v8)(CFileSysBindData *, const struct _WIN32_FIND_DATAW *); // rax
  void (*v9)(void); // rax
  HRESULT (__fastcall *v11)(CFileSysBindData *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v13)(CFileSysBindData *); // rax
  CFileSysBindData *v14; // [rsp+20h] [rbp-20h] BYREF
  _DWORD v15[2]; // [rsp+28h] [rbp-18h] BYREF
  int v16; // [rsp+30h] [rbp-10h]
  int v17; // [rsp+34h] [rbp-Ch]

  *a3 = 0LL;
  v14 = 0LL;
  BindCtx = -2147024882;
  v7 = (CFileSysBindData *)operator new(0x278uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v7 )
  {
    *((_DWORD *)v7 + 2) = 1;
    *(_QWORD *)v7 = &CFileSysBindData::`vftable';
    memset_0((char *)v7 + 40, 0, 0x250uLL);
    *((_QWORD *)v7 + 2) = 0LL;
    *(_OWORD *)((char *)v7 + 24) = xmmword_1805463A0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v11 = **(HRESULT (__fastcall ***)(CFileSysBindData *, const struct _GUID *, void **))v7;
    if ( v11 == CFileSysBindData::QueryInterface )
      Interface = CFileSysBindData::QueryInterface(v7, &GUID_01e18d10_4d8b_11d2_855d_006008059367, (void **)&v14);
    else
      Interface = v11(v7, &GUID_01e18d10_4d8b_11d2_855d_006008059367, (void **)&v14);
    BindCtx = Interface;
    v13 = *(__int64 (__fastcall **)(CFileSysBindData *))(*(_QWORD *)v7 + 16LL);
    if ( v13 == CFileSysBindData::Release )
      CFileSysBindData::Release(v7);
    else
      v13(v7);
  }
  if ( BindCtx >= 0 )
  {
    if ( a2 )
    {
      v8 = *(__int64 (__fastcall **)(CFileSysBindData *, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)v14 + 24LL);
      if ( v8 == CFileSysBindData::SetFindData )
        CFileSysBindData::SetFindData(v14, a2);
      else
        v8(v14, a2);
    }
    BindCtx = 0;
    *a3 = a1;
    if ( a1 )
    {
      ((void (__fastcall *)(struct IBindCtx *))a1->lpVtbl->AddRef)(a1);
    }
    else
    {
      BindCtx = CreateBindCtx(0, a3);
      if ( BindCtx < 0 )
      {
LABEL_10:
        if ( BindCtx >= 0 )
          ((void (__fastcall *)(_QWORD, const unsigned __int16 *, CFileSysBindData *))(*a3)->lpVtbl->RegisterObjectParam)(
            *a3,
            L"File System Bind Data",
            v14);
        v9 = *(void (**)(void))(*(_QWORD *)v14 + 16LL);
        if ( (char *)v9 == (char *)CFileSysBindData::Release )
          CFileSysBindData::Release(v14);
        else
          v9();
        return (unsigned int)BindCtx;
      }
    }
    v15[1] = 0;
    v17 = 0;
    v15[0] = 16;
    v16 = 4096;
    if ( a1 )
    {
      BindCtx = ((__int64 (__fastcall *)(struct IBindCtx *, _DWORD *))a1->lpVtbl->GetBindOptions)(a1, v15);
      v16 = 4096;
    }
    if ( BindCtx < 0
      || (BindCtx = ((__int64 (__fastcall *)(_QWORD, _DWORD *))(*a3)->lpVtbl->SetBindOptions)(*a3, v15), BindCtx < 0) )
    {
      SafeRelease<IBindCtx>(a3);
    }
    goto LABEL_10;
  }
  return (unsigned int)BindCtx;
}
