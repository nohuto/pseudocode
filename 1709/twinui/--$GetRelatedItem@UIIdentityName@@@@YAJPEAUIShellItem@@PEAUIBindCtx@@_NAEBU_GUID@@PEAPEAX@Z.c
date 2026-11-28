/*
 * XREFs of ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18019C9D4
 * Callers:
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1801AEF40 (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801AF378 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x180369FC8 (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180379BB8 (-GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetRelatedItem<IIdentityName>(
        IShellItem *psiIn,
        IIdentityName *ppv,
        bool a3,
        IShellItem *pbc,
        void **fAllowFallback)
{
  void **v5; // rsi
  int v7; // ebx
  IIdentityName *pri; // [rsp+48h] [rbp+10h] BYREF
  IShellItem *psiTranslated; // [rsp+58h] [rbp+20h] BYREF

  psiTranslated = pbc;
  pri = ppv;
  v5 = fAllowFallback;
  *fAllowFallback = 0LL;
  if ( psiIn->BindToHandler(psiIn, 0LL, &BHID_SFObject, &GUID_7d903fca_d6f9_4810_8332_946c0177e247, (void **)&pri) < 0 )
    return (unsigned int)psiIn->QueryInterface(psiIn, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v5);
  v7 = pri->GetItem(pri, &psiTranslated);
  if ( v7 >= 0 )
  {
    v7 = psiTranslated->QueryInterface(psiTranslated, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v5);
    psiTranslated->Release(psiTranslated);
  }
  pri->Release(pri);
  if ( v7 < 0 )
    return (unsigned int)psiIn->QueryInterface(psiIn, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v5);
  return (unsigned int)v7;
}
