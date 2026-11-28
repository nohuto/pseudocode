/*
 * XREFs of ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18036FB58
 * Callers:
 *     ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18036C6A0 (-CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x18036D430 (-GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetThumbnailHandler@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18036DB10 (-GetThumbnailHandler@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PE.c)
 *     ?_GetAttributes@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z @ 0x18036F2B0 (-_GetAttributes@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z.c)
 *     ?_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18036FA70 (-_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUta.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803703B0 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180370A80 (-v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARI.c)
 *     ?v_GetDisplayNameOf@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180370C30 (-v_GetDisplayNameOf@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x180370CC0 (-v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAP.c)
 *     ?v_GetTransfer@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180370D50 (-v_GetTransfer@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEA.c)
 *     ?v_GetUIObjectOf@CPublishedItemsFolder@@EEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180370E00 (-v_GetUIObjectOf@CPublishedItemsFolder@@EEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAI.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     Pidl_Set @ 0x18007CE04 (Pidl_Set.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUPUBITEMID@@@Z @ 0x18036CA80 (-GetDataFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18036D33C (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELA.c)
 *     ?_GetItemFromPropStore@CPublishedItemsFolder@@AEAAJPEAUINamedPropertyStore@@AEBU_GUID@@PEAPEAX@Z @ 0x18036F878 (-_GetItemFromPropStore@CPublishedItemsFolder@@AEAAJPEAUINamedPropertyStore@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::_GetTargetItemForIDList(
        CPublishedItemsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _GUID *a3,
        void **a4)
{
  int DataFromIDList; // ebx
  unsigned int *v9; // rdx
  int v10; // eax
  unsigned int v11; // r11d
  CPublishedItemsFolder *v12; // rcx
  const struct _GUID *v13; // r8
  struct INamedPropertyStore *v15; // [rsp+20h] [rbp-48h] BYREF

  DataFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetDataFromIDList((__int64)a2, (__int64)&v15);
  if ( DataFromIDList >= 0 )
  {
    if ( *((_QWORD *)this + 27) )
    {
      ILGetSizeAndDepth(*((const struct _ITEMIDLIST_RELATIVE **)this + 28), 0LL);
      v10 = ILGetSizeAndDepth(a2, v9);
      if ( v11 == v10 && !memcmp_0(*((const void **)this + 28), a2, v11) )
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
                       &v15);
    if ( DataFromIDList >= 0 )
    {
      DataFromIDList = CPublishedItemsFolder::_GetItemFromPropStore(v12, v15, v13, (void **)this + 27);
      if ( DataFromIDList >= 0 )
      {
        DataFromIDList = SHILCloneFirst(a2, (struct _ITEMID_CHILD **)this + 28);
        if ( DataFromIDList < 0 )
          SafeRelease<IShellItemArray>((__int64 *)this + 27);
      }
      ((void (__fastcall *)(struct INamedPropertyStore *))v15->lpVtbl->Release)(v15);
      if ( DataFromIDList >= 0 )
        return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 27))(
                               *((_QWORD *)this + 27),
                               a3,
                               a4);
    }
  }
  return (unsigned int)DataFromIDList;
}
