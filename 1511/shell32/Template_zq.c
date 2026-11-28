/*
 * XREFs of Template_zq @ 0x180323060
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180005360 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x18002B930 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 *     ?Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x1800C57B0 (-Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z.c)
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180157684 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 *     ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180159320 (-InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 *     ?Commit@CExtrinsicPropertyStore@@UEAAJXZ @ 0x1803E4DF0 (-Commit@CExtrinsicPropertyStore@@UEAAJXZ.c)
 *     sub_1803E7E04 @ 0x1803E7E04 (sub_1803E7E04.c)
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x1803E9680 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 *     ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x1803E99D0 (-SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceho.c)
 *     ?OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x1803F1680 (-OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MID.c)
 *     ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x1803F9A50 (-Commit@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?Revert@CApplicationTileInformation@@UEAAJXZ @ 0x1803FBE80 (-Revert@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?SaveSecondaryTile@CSecondaryTileFile@@QEAAXPEAVCPackageInformation@@@Z @ 0x1803FC4E0 (-SaveSecondaryTile@CSecondaryTileFile@@QEAAXPEAVCPackageInformation@@@Z.c)
 *     ?UpdateLastWriteTimeIfNecessary@CLastWriteTimeManager@@QEAAXPEBG0@Z @ 0x1803FD128 (-UpdateLastWriteTimeIfNecessary@CLastWriteTimeManager@@QEAAXPEBG0@Z.c)
 *     ?_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1804003A0 (-_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 *     ?_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x180400A60 (-_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 *     ?_UpdateLockscreenRegistration@CPackageInformation@@AEAAX_N@Z @ 0x18040179C (-_UpdateLockscreenRegistration@CPackageInformation@@AEAAX_N@Z.c)
 *     ?VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIPropertyStore@@PEBGPEAUIFilePlaceholderCallback@@@Z @ 0x180459804 (-VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@.c)
 *     ?SetFileCompletionState@CFileChunkMap@@UEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x180497AA0 (-SetFileCompletionState@CFileChunkMap@@UEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@.c)
 *     ?_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z @ 0x180498238 (-_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z.c)
 *     ?ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x180584450 (-ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zq(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, int a4)
{
  __int64 v4; // rax
  int v5; // ecx
  const wchar_t *v6; // rax
  const wchar_t *v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h]
  int v10; // [rsp+2Ch] [rbp-2Ch]
  int *v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = a4;
  if ( a3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a3[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v9 = v5;
  v6 = L"NULL";
  if ( a3 )
    v6 = a3;
  v10 = 0;
  v8 = v6;
  v12 = 4LL;
  v11 = &v13;
  return EtwEventWrite(Microsoft_Windows_Shell_CoreHandle, a2, 2u, (PEVENT_DATA_DESCRIPTOR)&v8);
}
