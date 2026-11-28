/*
 * XREFs of ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BB624
 * Callers:
 *     ?v_GetUIObjectOf@CPublishedItemsFolder@@EEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180216E70 (-v_GetUIObjectOf@CPublishedItemsFolder@@EEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAI.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18021C610 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803B8860 (-CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803B91A0 (-GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetThumbnailHandler@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B9890 (-GetThumbnailHandler@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PE.c)
 *     ?_GetAttributes@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z @ 0x1803BAC14 (-_GetAttributes@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z.c)
 *     ?_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803BB52C (-_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUta.c)
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803BC030 (-v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARI.c)
 *     ?v_GetDisplayNameOf@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803BC200 (-v_GetDisplayNameOf@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x1803BC2A0 (-v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAP.c)
 *     ?v_GetTransfer@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BC340 (-v_GetTransfer@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     Pidl_Set @ 0x180113CA8 (Pidl_Set.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUPUBITEMID@@@Z @ 0x1803B8BC0 (-GetDataFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B9070 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELA.c)
 *     ?_GetItemFromPropStore@CPublishedItemsFolder@@AEAAJPEAUINamedPropertyStore@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BB2DC (-_GetItemFromPropStore@CPublishedItemsFolder@@AEAAJPEAUINamedPropertyStore@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::_GetTargetItemForIDList(
        CPublishedItemsFolder *this,
        ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  int DataFromIDList; // esi
  unsigned int v9; // esi
  _DWORD *v10; // rdx
  CPublishedItemsFolder *v11; // rcx
  const struct _GUID *v12; // r8
  struct INamedPropertyStore *v14; // [rsp+20h] [rbp-48h] BYREF

  DataFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetDataFromIDList((__int64)a2, (__int64)&v14);
  if ( DataFromIDList >= 0 )
  {
    if ( *((_QWORD *)this + 27) )
    {
      v9 = ILGetSizeAndDepth(*((_WORD **)this + 28), 0LL);
      if ( v9 == (unsigned int)ILGetSizeAndDepth(a2, v10) && !memcmp_0(*((const void **)this + 28), a2, v9) )
        return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 27))(
                               *((_QWORD *)this + 27),
                               a3,
                               a4);
    }
    SafeRelease<IShellItemArray>((__int64 *)this + 27);
    Pidl_Set((volatile __int64 *)this + 28, 0LL);
    DataFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList(
                       (__int64)a2,
                       (__int64)&GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                       &v14);
    if ( DataFromIDList >= 0 )
    {
      DataFromIDList = CPublishedItemsFolder::_GetItemFromPropStore(v11, v14, v12, (void **)this + 27);
      if ( DataFromIDList >= 0 )
      {
        DataFromIDList = SHILCloneFirst(a2, (LPITEMIDLIST *)this + 28);
        if ( DataFromIDList < 0 )
          SafeRelease<IShellItemArray>((__int64 *)this + 27);
      }
      ((void (__fastcall *)(struct INamedPropertyStore *))v14->lpVtbl->Release)(v14);
      if ( DataFromIDList >= 0 )
        return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 27))(
                               *((_QWORD *)this + 27),
                               a3,
                               a4);
    }
  }
  return (unsigned int)DataFromIDList;
}
