/*
 * XREFs of ?_ProcessDetach@@YAXH@Z @ 0x1800BA498
 * Callers:
 *     DllMain @ 0x18026B7B8 (DllMain.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAXP6AHPEAU_tagDPAProfilePaths@@PEAX@Z1@Z @ 0x18000768C (-DestroyCallback@-$CDPA@U_tagDPAProfilePaths@@V-$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800BA6A0 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x1800BAED0 (-_ShellImageListTerm@@YAX_N@Z.c)
 *     ??_GCUrlCapabilityCache@@QEAAPEAXI@Z @ 0x1800BAF40 (--_GCUrlCapabilityCache@@QEAAPEAXI@Z.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x1800BB1E8 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1800BB470 (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800BFE28 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800E2E3C (-Destroy@CachedShellState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x1802219D0 (-Release@CSyncRootManagerCache@@QEAAKXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180269470 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ??_G?$CDPA@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAPEAXI@Z @ 0x18026B760 (--_G-$CDPA@U_tagDPAProfilePaths@@V-$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAPEAX.c)
 *     ??_GCNetParsingCache@@QEAAPEAXI@Z @ 0x18032E728 (--_GCNetParsingCache@@QEAAPEAXI@Z.c)
 *     ?Release@CItemHandlerCache@@UEAAKXZ @ 0x18037EBC0 (-Release@CItemHandlerCache@@UEAAKXZ.c)
 */

void __fastcall _ProcessDetach(bool a1)
{
  int v1; // ebx
  int v2; // edx
  __int64 v3; // rdi
  CDragDropHelper *v4; // rbx
  unsigned int v5; // edx
  char v6; // cl
  CItemHandlerCache *v7; // rcx
  LPCVOID v8; // rcx
  int v9; // edx
  CSyncRootManagerCache *v10; // rcx
  unsigned int v11; // edx
  CDragDropHelper *v12; // rcx
  _QWORD v13[2]; // [rsp+20h] [rbp-28h] BYREF

  v1 = g_bProcessShutdown;
  FlushFileClassExclusive(a1);
  if ( g_pExtCache )
  {
    CByteHashTable::_RemoveCallback(g_pExtCache, v2, 0LL, 0LL);
    if ( g_pExtCache )
      CZeroInitNew::operator delete(g_pExtCache);
    g_pExtCache = 0LL;
  }
  if ( g_pTrustedInstallerSid )
  {
    LocalFree(g_pTrustedInstallerSid);
    g_pTrustedInstallerSid = 0LL;
  }
  if ( !v1 )
  {
    if ( g_hdpaFileCopyHooks )
    {
      DPA_Destroy(g_hdpaFileCopyHooks);
      g_hdpaFileCopyHooks = 0LL;
    }
    v3 = _InterlockedExchange64((volatile __int64 *)&qword_18070C8E8, 0LL);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    v4 = g_pdiDragImages;
    if ( g_pdiDragImages )
    {
      v12 = g_pdiDragImages;
      *(_QWORD *)g_pdiDragImages = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
      *((_QWORD *)v4 + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
      *((_QWORD *)v4 + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
      CDragDropHelper::_FreeDragData(v12);
      SafeRelease<IUpdatableItemSet>((__int64 *)v4 + 4);
      CZeroInitNew::operator delete(v4);
      g_pdiDragImages = 0LL;
    }
    SHUnregisterClassesW(g_hinst, off_180600FA0, 43LL);
    if ( !g_bProcessShutdown )
    {
      v6 = (char)g_npc;
      if ( !g_npc || (CNetParsingCache::`scalar deleting destructor'(g_npc, v5), !g_bProcessShutdown) )
        _ShellImageListTerm(v6);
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
    v7 = g_pItemHandlerCache;
    g_pItemHandlerCache = 0LL;
    if ( v7 )
      CItemHandlerCache::Release(v7);
    if ( g_pdpaProfilePaths )
    {
      CDPA<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::DestroyCallback();
      if ( g_pdpaProfilePaths )
        CDPA<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::`scalar deleting destructor'(g_pdpaProfilePaths);
      g_pdpaProfilePaths = 0LL;
    }
    v8 = g_pBufferNetworkStatesCache;
    if ( g_pBufferNetworkStatesCache )
    {
      g_pBufferNetworkStatesCache = 0LL;
      UnmapViewOfFile(v8);
    }
    SafeCloseHandle(&g_hSkyDriveNetworkStatesCacheRead);
    v10 = g_pSyncRootManagerCache;
    g_pSyncRootManagerCache = 0LL;
    if ( v10 )
      CSyncRootManagerCache::Release(v10);
    if ( !g_bProcessShutdown && g_pftdCache )
    {
      v13[1] = 0LL;
      v13[0] = _ReleaseDescriptionCB;
      CByteHashTable::_RemoveCallback(
        g_pftdCache,
        v9,
        CStructHashTable<_GUID,IFolderTypeDescription *>::s_DestroyCallback,
        v13);
      if ( g_pftdCache )
        CZeroInitNew::operator delete(g_pftdCache);
      g_pftdCache = 0LL;
    }
    Global_WindowsStorage_Untyped_FileClassSRWLock();
    if ( g_pUrlCapabilityCache )
      CUrlCapabilityCache::`scalar deleting destructor'((CUrlCapabilityCache *)g_pUrlCapabilityCache, v11);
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
