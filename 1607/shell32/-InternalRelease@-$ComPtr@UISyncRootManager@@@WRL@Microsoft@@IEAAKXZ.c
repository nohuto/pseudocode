/*
 * XREFs of ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18007FD0C
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x18003D9A0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ @ 0x18003E208 (-Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ.c)
 *     ?ShouldUseStorageProviderViews@@YA_NPEBG@Z @ 0x18014C880 (-ShouldUseStorageProviderViews@@YA_NPEBG@Z.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x18017B270 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     ?_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PROVIDER_INFO_FLAGS@@PEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@11PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x18019F398 (-_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PRO.c)
 *     ??1?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18025BD50 (--1-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_091c209d8816eaf0003c18bb19c83586_::operator() @ 0x180407544 (_lambda_091c209d8816eaf0003c18bb19c83586_--operator().c)
 *     _anonymous_namespace_::_GetSyncEngineHandlerFromItem @ 0x180408C24 (_anonymous_namespace_--_GetSyncEngineHandlerFromItem.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x180419800 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 *     ?GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1804198EC (-GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetStorageProviderFileIdentifier@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180440BF0 (-_GetStorageProviderFileIdentifier@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUta.c)
 *     _lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_::operator() @ 0x180453B58 (_lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_--operator().c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x180458F9C (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     _lambda_7bf29596f9645d0911dd60e2d8c4e05c_::operator() @ 0x180460B74 (_lambda_7bf29596f9645d0911dd60e2d8c4e05c_--operator().c)
 *     ?_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z @ 0x180464CF0 (-_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z.c)
 *     ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ @ 0x18057B1E0 (--1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ.c)
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x18057DE8C (-SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICAT.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISyncRootManager@@U?$InterfaceList@UISyncRootManagerPriv@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F3220 (-Release@-$RuntimeClass@U-$InterfaceList@UISyncRootManager@@U-$InterfaceList@UISyncRootManagerPr.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      return v4();
  }
  return result;
}
