/*
 * XREFs of ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800B8918
 * Callers:
 *     SHSimpleItemFromAttributes @ 0x180025E60 (SHSimpleItemFromAttributes.c)
 *     ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x1800791DC (-_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x1800B1B80 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 *     SHCreateOriginalItemBindCtx @ 0x1800B8784 (SHCreateOriginalItemBindCtx.c)
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x1800B95AC (-CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z.c)
 *     ?_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z @ 0x1800D72F4 (-_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z.c)
 *     ReparseRelativeIDListInternal @ 0x1800F9E30 (ReparseRelativeIDListInternal.c)
 *     SHILAliasTranslate @ 0x1800FAC00 (SHILAliasTranslate.c)
 *     ?v_ResetHandle@CLocalInterruptSource@@MEAAXXZ @ 0x1800FE220 (-v_ResetHandle@CLocalInterruptSource@@MEAAXXZ.c)
 *     GetUnaliasedItem @ 0x1801058E0 (GetUnaliasedItem.c)
 *     SHSimpleIDListFromFindDataAndFlags @ 0x1801070EC (SHSimpleIDListFromFindDataAndFlags.c)
 *     SHGetFileInfoW_0 @ 0x1801142F4 (SHGetFileInfoW_0.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x180264290 (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x18028E73C (GenerateUserAssocChangeNotification.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1802E74A4 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     ?_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z @ 0x1802F4F58 (-_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F55D0 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 *     ?_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z @ 0x18043A964 (-_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x18043C1C4 (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x18044C7A0 (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1804F1444 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     CreateSimpleIDListWithSFGAOFlags @ 0x1804FA4F8 (CreateSimpleIDListWithSFGAOFlags.c)
 *     ?FireChangeNotifyOnItem@AppResolverCacheHelpers@@YAXPEBG0J@Z @ 0x18059E618 (-FireChangeNotifyOnItem@AppResolverCacheHelpers@@YAXPEBG0J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800B67E8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CFileSysBindData@@UEAAKXZ @ 0x1800FC670 (-Release@CFileSysBindData@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall _CreateFileSysBindCtx(struct IBindCtx *a1, const struct _WIN32_FIND_DATAW *a2, struct IBindCtx **a3)
{
  HRESULT BindCtx; // esi
  __int64 (__fastcall ***v7)(CFileSysBindData *__hidden, const struct _GUID *, void **); // rbx
  __int64 (__fastcall *v8)(CFileSysBindData *__hidden, const struct _GUID *, void **); // rsi
  HRESULT v9; // eax
  unsigned int (__fastcall *v10)(CFileSysBindData *__hidden); // r12
  __int64 (__fastcall *v11)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *); // rsi
  __int64 v12; // rcx
  _OWORD *v13; // rax
  __int128 v14; // xmm1
  unsigned int (__fastcall *v15)(CFileSysBindData *__hidden); // rdi
  void *ppv; // [rsp+20h] [rbp-20h] BYREF
  _DWORD v18[2]; // [rsp+28h] [rbp-18h] BYREF
  int v19; // [rsp+30h] [rbp-10h]
  int v20; // [rsp+34h] [rbp-Ch]

  *a3 = 0LL;
  ppv = 0LL;
  BindCtx = -2147024882;
  v7 = (__int64 (__fastcall ***)(CFileSysBindData *__hidden, const struct _GUID *, void **))operator new(
                                                                                              0x278uLL,
                                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    *((_DWORD *)v7 + 2) = 1;
    *v7 = (__int64 (__fastcall **)(CFileSysBindData *__hidden, const struct _GUID *, void **))&CFileSysBindData::`vftable';
    memset_0(v7 + 5, 0, 0x250uLL);
    v7[2] = 0LL;
    *(_OWORD *)(v7 + 3) = xmmword_18060C3B8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = **v7;
    if ( v8 == CFileSysBindData::QueryInterface )
      v9 = QISearch(v7, &`CFileSysBindData::QueryInterface'::`2'::qit, &GUID_01e18d10_4d8b_11d2_855d_006008059367, &ppv);
    else
      v9 = v8((CFileSysBindData *)v7, &GUID_01e18d10_4d8b_11d2_855d_006008059367, &ppv);
    BindCtx = v9;
    v10 = (unsigned int (__fastcall *)(CFileSysBindData *__hidden))(*v7)[2];
    if ( v10 == CFileSysBindData::Release )
      CFileSysBindData::Release((CFileSysBindData *)v7);
    else
      v10((CFileSysBindData *)v7);
  }
  if ( BindCtx >= 0 )
  {
    if ( a2 )
    {
      v11 = *(__int64 (__fastcall **)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)ppv + 24LL);
      if ( v11 == CFileSysBindData::SetFindData )
      {
        v12 = 4LL;
        v13 = (char *)ppv + 40;
        do
        {
          *v13 = *(_OWORD *)&a2->dwFileAttributes;
          v13[1] = *(_OWORD *)&a2->ftLastAccessTime.dwHighDateTime;
          v13[2] = *(_OWORD *)&a2->nFileSizeLow;
          v13[3] = *(_OWORD *)&a2->cFileName[2];
          v13[4] = *(_OWORD *)&a2->cFileName[10];
          v13[5] = *(_OWORD *)&a2->cFileName[18];
          v13[6] = *(_OWORD *)&a2->cFileName[26];
          v13 += 8;
          v14 = *(_OWORD *)&a2->cFileName[34];
          a2 = (const struct _WIN32_FIND_DATAW *)((char *)a2 + 128);
          *(v13 - 1) = v14;
          --v12;
        }
        while ( v12 );
        *v13 = *(_OWORD *)&a2->dwFileAttributes;
        v13[1] = *(_OWORD *)&a2->ftLastAccessTime.dwHighDateTime;
        v13[2] = *(_OWORD *)&a2->nFileSizeLow;
        v13[3] = *(_OWORD *)&a2->cFileName[2];
        v13[4] = *(_OWORD *)&a2->cFileName[10];
      }
      else
      {
        v11((CFileSysBindData *)ppv, a2);
      }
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
LABEL_20:
        if ( BindCtx >= 0 )
          ((void (__fastcall *)(_QWORD, const unsigned __int16 *, void *))(*a3)->lpVtbl->RegisterObjectParam)(
            *a3,
            L"File System Bind Data",
            ppv);
        v15 = *(unsigned int (__fastcall **)(CFileSysBindData *__hidden))(*(_QWORD *)ppv + 16LL);
        if ( v15 == CFileSysBindData::Release )
          CFileSysBindData::Release((CFileSysBindData *)ppv);
        else
          v15((CFileSysBindData *)ppv);
        return (unsigned int)BindCtx;
      }
    }
    v18[1] = 0;
    v20 = 0;
    v18[0] = 16;
    v19 = 4096;
    if ( a1 )
    {
      BindCtx = ((__int64 (__fastcall *)(struct IBindCtx *, _DWORD *))a1->lpVtbl->GetBindOptions)(a1, v18);
      v19 = 4096;
    }
    if ( BindCtx < 0
      || (BindCtx = ((__int64 (__fastcall *)(_QWORD, _DWORD *))(*a3)->lpVtbl->SetBindOptions)(*a3, v18), BindCtx < 0) )
    {
      SafeRelease<IBindCtx>((CThreadBindCtx **)a3);
    }
    goto LABEL_20;
  }
  return (unsigned int)BindCtx;
}
