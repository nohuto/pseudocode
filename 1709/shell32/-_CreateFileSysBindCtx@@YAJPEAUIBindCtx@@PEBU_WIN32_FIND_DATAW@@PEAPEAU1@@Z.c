/*
 * XREFs of ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180032CF4
 * Callers:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180030884 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180031EB0 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1800323B4 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180036A10 (-ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHILAliasTranslate @ 0x18003CE20 (SHILAliasTranslate.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18003EB50 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18004C990 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z @ 0x180087C04 (-_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x180090E58 (GenerateUserAssocChangeNotification.c)
 *     SHGetFileInfoW_0 @ 0x1800919D8 (SHGetFileInfoW_0.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1801ACF04 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x180214150 (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1802B9668 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E1BF0 (-CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z @ 0x1802F2574 (-_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F2B88 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x1803BD37C (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z @ 0x1803CAAB0 (-_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x1803CBB58 (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Release@CFileSysBindData@@UEAAKXZ @ 0x18003CCF0 (-Release@CFileSysBindData@@UEAAKXZ.c)
 *     ?SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z @ 0x18003CD80 (-SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003CE00 (-QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180092788 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _CreateFileSysBindCtx(struct IBindCtx *a1, const struct _WIN32_FIND_DATAW *a2, struct IBindCtx **a3)
{
  HRESULT BindCtx; // ebx
  CFileSysBindData *v7; // rdi
  __int64 (__fastcall *v8)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *); // rax
  void (*v9)(void); // rax
  __int64 (__fastcall *v11)(CFileSysBindData *__hidden, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned int (__fastcall *v13)(CFileSysBindData *__hidden); // rax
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
    *(_OWORD *)((char *)v7 + 24) = xmmword_180544C78;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v11 = **(__int64 (__fastcall ***)(CFileSysBindData *__hidden, const struct _GUID *, void **))v7;
    if ( v11 == CFileSysBindData::QueryInterface )
      Interface = CFileSysBindData::QueryInterface(v7, &GUID_01e18d10_4d8b_11d2_855d_006008059367, (void **)&v14);
    else
      Interface = v11(v7, &GUID_01e18d10_4d8b_11d2_855d_006008059367, (void **)&v14);
    BindCtx = Interface;
    v13 = *(unsigned int (__fastcall **)(CFileSysBindData *__hidden))(*(_QWORD *)v7 + 16LL);
    if ( v13 == CFileSysBindData::Release )
      CFileSysBindData::Release(v7);
    else
      v13(v7);
  }
  if ( BindCtx >= 0 )
  {
    if ( a2 )
    {
      v8 = *(__int64 (__fastcall **)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)v14 + 24LL);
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
