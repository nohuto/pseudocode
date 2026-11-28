/*
 * XREFs of ?_ProcessDetach@@YAXH@Z @ 0x1800C7AF4
 * Callers:
 *     DllMain @ 0x1802C9D90 (DllMain.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAXP6AHPEAU_tagDPAProfilePaths@@PEAX@Z1@Z @ 0x18001A6A0 (-DestroyCallback@-$CDPA@U_tagDPAProfilePaths@@V-$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@.c)
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x18002B05C (-_ShellImageListTerm@@YAX_N@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_GCUrlCapabilityCache@@QEAAPEAXI@Z @ 0x1800864D4 (--_GCUrlCapabilityCache@@QEAAPEAXI@Z.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x18008B27C (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800C7D90 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800C8308 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x180105328 (-Destroy@CachedShellState@@QEAAXXZ.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x18025D2F8 (-Release@CSyncRootManagerCache@@QEAAKXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1802C7BB8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ??_GCNetParsingCache@@QEAAPEAXI@Z @ 0x1803D3ADC (--_GCNetParsingCache@@QEAAPEAXI@Z.c)
 *     ?Release@CItemHandlerCache@@UEAAKXZ @ 0x1803DB270 (-Release@CItemHandlerCache@@UEAAKXZ.c)
 */

void __fastcall _ProcessDetach()
{
  int v0; // ebx
  int v1; // edx
  CByteHashTable **v2; // rax
  int v3; // edx
  void *v4; // rcx
  CByteHashTable **v5; // rax
  int v6; // edx
  void *v7; // rcx
  __int64 v8; // rcx
  CDragDropHelper *v9; // rbx
  unsigned int v10; // edx
  CItemHandlerCache *v11; // rcx
  LPCVOID v12; // rcx
  int v13; // edx
  CSyncRootManagerCache *v14; // rcx
  CDragDropHelper *v15; // rcx
  _QWORD *v16; // rbx
  _QWORD v17[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v18[2]; // [rsp+30h] [rbp-28h] BYREF

  v0 = g_bProcessShutdown;
  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
  {
    v2 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    v17[1] = 0LL;
    v17[0] = lambda_e718a0544dff81625095208958e3fed8_::_lambda_invoker_cdecl_;
    CByteHashTable::_RemoveCallback(*v2, v3, CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback, v17);
    v4 = *(void **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    if ( v4 )
      CZeroInitNew::operator delete(v4);
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = 0LL;
  }
  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v5 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
    CByteHashTable::_RemoveCallback(*v5, v6, 0LL, 0LL);
    v7 = *(void **)Global_WindowsStorage_Untyped_pFileHanderMap();
    if ( v7 )
      CZeroInitNew::operator delete(v7);
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0LL;
  }
  if ( g_pExtCache )
  {
    CByteHashTable::_RemoveCallback(g_pExtCache, v1, 0LL, 0LL);
    if ( g_pExtCache )
      CZeroInitNew::operator delete(g_pExtCache);
    g_pExtCache = 0LL;
  }
  if ( g_pTrustedInstallerSid )
  {
    LocalFree(g_pTrustedInstallerSid);
    g_pTrustedInstallerSid = 0LL;
  }
  if ( !v0 )
  {
    if ( g_hdpaFileCopyHooks )
    {
      DPA_Destroy(g_hdpaFileCopyHooks);
      g_hdpaFileCopyHooks = 0LL;
    }
    v8 = _InterlockedExchange64((volatile __int64 *)&qword_1806BD968, 0LL);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v9 = g_pdiDragImages;
    if ( g_pdiDragImages )
    {
      v15 = g_pdiDragImages;
      *(_QWORD *)g_pdiDragImages = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
      *((_QWORD *)v9 + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
      *((_QWORD *)v9 + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
      CDragDropHelper::_FreeDragData(v15);
      SafeRelease<IViewSettings>((__int64 *)v9 + 4);
      CZeroInitNew::operator delete(v9);
      g_pdiDragImages = 0LL;
    }
    SHUnregisterClassesW(g_hinst, off_18058CDA0, 43LL);
    if ( !g_bProcessShutdown )
    {
      if ( !g_npc || (CNetParsingCache::`scalar deleting destructor'(g_npc, v10), !g_bProcessShutdown) )
        _ShellImageListTerm();
    }
    LocalFree(g_pszCurrentThemePath);
    g_pszCurrentThemePath = 0LL;
    LocalFree(g_pszStyles);
    g_pszStyles = 0LL;
    if ( !g_bProcessShutdown && CControlPanelFolder::s_dsaTemporaryAppId )
    {
      DSA_Destroy(CControlPanelFolder::s_dsaTemporaryAppId);
      CControlPanelFolder::s_dsaTemporaryAppId = 0LL;
    }
    v11 = g_pItemHandlerCache;
    g_pItemHandlerCache = 0LL;
    if ( v11 )
      CItemHandlerCache::Release(v11);
    if ( g_pdpaProfilePaths )
    {
      CDPA<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::DestroyCallback();
      v16 = g_pdpaProfilePaths;
      if ( g_pdpaProfilePaths )
      {
        if ( *(_QWORD *)g_pdpaProfilePaths )
        {
          g_pfn_DPA_DestroyCallback(*(HDPA *)g_pdpaProfilePaths, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
          *v16 = 0LL;
          DPA_Destroy(0LL);
          *v16 = 0LL;
        }
        CZeroInitNew::operator delete(v16);
      }
      g_pdpaProfilePaths = 0LL;
    }
    v12 = g_pBufferNetworkStatesCache;
    if ( g_pBufferNetworkStatesCache )
    {
      g_pBufferNetworkStatesCache = 0LL;
      UnmapViewOfFile(v12);
    }
    SafeCloseHandle(&g_hSkyDriveNetworkStatesCacheRead);
    v14 = g_pSyncRootManagerCache;
    g_pSyncRootManagerCache = 0LL;
    if ( v14 )
      CSyncRootManagerCache::Release(v14);
    if ( !g_bProcessShutdown && g_pftdCache )
    {
      v18[1] = 0LL;
      v18[0] = _ReleaseDescriptionCB;
      CByteHashTable::_RemoveCallback(
        g_pftdCache,
        v13,
        CStructHashTable<_GUID,IFolderTypeDescription *>::s_DestroyCallback,
        v18);
      if ( g_pftdCache )
        CZeroInitNew::operator delete(g_pftdCache);
      g_pftdCache = 0LL;
    }
    if ( g_pUrlCapabilityCache )
      CUrlCapabilityCache::`scalar deleting destructor'(g_pUrlCapabilityCache);
    g_pUrlCapabilityCache = 0LL;
    if ( g_pcssCache )
    {
      CachedShellState::Destroy(g_pcssCache);
      g_pcssCache = 0LL;
    }
    DeleteCriticalSection(&g_csGlobalCachedObject);
    if ( g_hinstImageRes )
    {
      FreeLibrary(g_hinstImageRes);
      g_hinstImageRes = 0LL;
    }
  }
  _CleanupProcessAttachStuff();
}
