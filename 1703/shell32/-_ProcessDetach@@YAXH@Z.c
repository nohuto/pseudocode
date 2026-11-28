/*
 * XREFs of ?_ProcessDetach@@YAXH@Z @ 0x18007D804
 * Callers:
 *     DllMain @ 0x180110218 (DllMain.c)
 * Callees:
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x180024538 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?UninitializeUrlCapabilityCache@@YAXXZ @ 0x1800426B4 (-UninitializeUrlCapabilityCache@@YAXXZ.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180043114 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x18007DAEC (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     DSA_Destroy @ 0x180096A50 (DSA_Destroy.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x18009B888 (-_ShellImageListTerm@@YAX_N@Z.c)
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800CF1CC (-Destroy@CachedShellState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x18019B764 (-Release@CSyncRootManagerCache@@QEAAKXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180218060 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ??_GCNetParsingCache@@QEAAPEAXI@Z @ 0x1803422D4 (--_GCNetParsingCache@@QEAAPEAXI@Z.c)
 *     ?Release@CItemHandlerCache@@UEAAKXZ @ 0x18034BAC0 (-Release@CItemHandlerCache@@UEAAKXZ.c)
 */

void __fastcall _ProcessDetach()
{
  int v0; // r14d
  __int64 v1; // rdx
  __int64 *v2; // rax
  unsigned int v3; // edi
  __int64 i; // rbx
  __int64 v5; // rbp
  _QWORD *v6; // rsi
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  CByteHashTable **v10; // rax
  __int64 v11; // rdx
  void *v12; // rcx
  __int64 v13; // rcx
  CDragDropHelper *v14; // rbx
  unsigned int v15; // edx
  char v16; // cl
  CItemHandlerCache *v17; // rcx
  HDPA *v18; // rbx
  LPCVOID v19; // rcx
  __int64 v20; // rdx
  CSyncRootManagerCache *v21; // rcx
  CDragDropHelper *v22; // rcx
  _QWORD v23[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v24[2]; // [rsp+30h] [rbp-38h] BYREF

  v0 = g_bProcessShutdown;
  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
  {
    v10 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    v23[1] = 0LL;
    v23[0] = lambda_e718a0544dff81625095208958e3fed8_::_lambda_invoker_cdecl_;
    CByteHashTable::_RemoveCallback(
      *v10,
      v11,
      (void (__fastcall *)(unsigned __int8 *, __int64, void (__fastcall **)(void *)))CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback,
      v23);
    v12 = *(void **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    if ( v12 )
      CZeroInitNew::operator delete(v12);
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = 0LL;
  }
  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v2 = (__int64 *)Global_WindowsStorage_Untyped_pFileHanderMap();
    v3 = 0;
    for ( i = *v2; v3 < *(_DWORD *)(i + 12); *(_QWORD *)(*(_QWORD *)(i + 16) + 8 * v5) = 0LL )
    {
      v5 = v3;
      v6 = *(_QWORD **)(*(_QWORD *)(i + 16) + 8LL * v3);
      while ( v6 )
      {
        v7 = v6;
        v6 = (_QWORD *)*v6;
        LocalFree(v7);
      }
      ++v3;
    }
    v8 = *(void **)(i + 16);
    *(_QWORD *)(i + 8) = 0LL;
    LocalFree(v8);
    *(_QWORD *)(i + 16) = 0LL;
    v9 = *(void **)Global_WindowsStorage_Untyped_pFileHanderMap();
    if ( v9 )
      CZeroInitNew::operator delete(v9);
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
    v13 = _InterlockedExchange64((volatile __int64 *)&qword_1805EEC88, 0LL);
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    v14 = g_pdiDragImages;
    if ( g_pdiDragImages )
    {
      v22 = g_pdiDragImages;
      *(_QWORD *)g_pdiDragImages = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
      *((_QWORD *)v14 + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
      *((_QWORD *)v14 + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
      CDragDropHelper::_FreeDragData(v22);
      SafeRelease<IUpdatableItemSet>((__int64 *)v14 + 4);
      CZeroInitNew::operator delete(v14);
      g_pdiDragImages = 0LL;
    }
    SHUnregisterClassesW(g_hinst, off_1804EC7C0, 43LL);
    if ( !g_bProcessShutdown )
    {
      v16 = (char)g_npc;
      if ( !g_npc || (CNetParsingCache::`scalar deleting destructor'(g_npc, v15), !g_bProcessShutdown) )
        _ShellImageListTerm(v16);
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
    v17 = g_pItemHandlerCache;
    g_pItemHandlerCache = 0LL;
    if ( v17 )
      CItemHandlerCache::Release(v17);
    v18 = (HDPA *)g_pdpaProfilePaths;
    if ( g_pdpaProfilePaths )
    {
      if ( *(_QWORD *)g_pdpaProfilePaths )
      {
        g_pfn_DPA_DestroyCallback(*(HDPA *)g_pdpaProfilePaths, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
        *v18 = 0LL;
        v18 = (HDPA *)g_pdpaProfilePaths;
      }
      if ( v18 )
      {
        if ( *v18 )
        {
          g_pfn_DPA_DestroyCallback(*v18, CQueueItem::AppliesTo, 0LL);
          *v18 = 0LL;
          DPA_Destroy(0LL);
          *v18 = 0LL;
        }
        CZeroInitNew::operator delete(v18);
      }
      g_pdpaProfilePaths = 0LL;
    }
    v19 = g_pBufferNetworkStatesCache;
    if ( g_pBufferNetworkStatesCache )
    {
      g_pBufferNetworkStatesCache = 0LL;
      UnmapViewOfFile(v19);
    }
    SafeCloseHandle(&g_hSkyDriveNetworkStatesCacheRead);
    v21 = g_pSyncRootManagerCache;
    g_pSyncRootManagerCache = 0LL;
    if ( v21 )
      CSyncRootManagerCache::Release(v21);
    if ( !g_bProcessShutdown && g_pftdCache )
    {
      v24[1] = 0LL;
      v24[0] = _ReleaseDescriptionCB;
      CByteHashTable::_RemoveCallback(
        g_pftdCache,
        v20,
        (void (__fastcall *)(unsigned __int8 *, __int64, void (__fastcall **)(void *)))CStructHashTable<_GUID,IFolderTypeDescription *>::s_DestroyCallback,
        v24);
      if ( g_pftdCache )
        CZeroInitNew::operator delete(g_pftdCache);
      g_pftdCache = 0LL;
    }
    UninitializeUrlCapabilityCache();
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
