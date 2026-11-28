/*
 * XREFs of ?_ProcessDetach@@YAXH@Z @ 0x180091238
 * Callers:
 *     DllMain @ 0x18010D3F0 (DllMain.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x18003126C (-Destroy@CachedShellState@@QEAAXXZ.c)
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180091404 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x180091788 (-_ShellImageListTerm@@YAX_N@Z.c)
 *     ?UninitializeUrlCapabilityCache@@YAXXZ @ 0x1800917F0 (-UninitializeUrlCapabilityCache@@YAXXZ.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800A2138 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x180196F20 (-Release@CSyncRootManagerCache@@QEAAKXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180219A20 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ??_GCNetParsingCache@@QEAAPEAXI@Z @ 0x18033F9E4 (--_GCNetParsingCache@@QEAAPEAXI@Z.c)
 *     ?Release@CItemHandlerCache@@UEAAKXZ @ 0x18034A060 (-Release@CItemHandlerCache@@UEAAKXZ.c)
 */

void __fastcall _ProcessDetach(__int64 a1, int a2)
{
  int v2; // ebx
  __int64 v3; // rcx
  CDragDropHelper *v4; // rbx
  unsigned int v5; // edx
  char v6; // cl
  int v7; // edx
  CItemHandlerCache *v8; // rcx
  HDPA *v9; // rbx
  CSyncRootManagerCache *v10; // rcx
  CDragDropHelper *v11; // rcx
  _QWORD v12[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = g_bProcessShutdown;
  if ( g_pExtCache )
  {
    CByteHashTable::_RemoveCallback(g_pExtCache, a2, 0LL, 0LL);
    if ( g_pExtCache )
      CZeroInitNew::operator delete(g_pExtCache);
    g_pExtCache = 0LL;
  }
  if ( g_pTrustedInstallerSid )
  {
    LocalFree(g_pTrustedInstallerSid);
    g_pTrustedInstallerSid = 0LL;
  }
  if ( !v2 )
  {
    if ( g_hdpaFileCopyHooks )
    {
      DPA_Destroy(g_hdpaFileCopyHooks);
      g_hdpaFileCopyHooks = 0LL;
    }
    v3 = _InterlockedExchange64((volatile __int64 *)&qword_1805F1ED0, 0LL);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    v4 = g_pdiDragImages;
    if ( g_pdiDragImages )
    {
      v11 = g_pdiDragImages;
      *(_QWORD *)g_pdiDragImages = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
      *((_QWORD *)v4 + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
      *((_QWORD *)v4 + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
      CDragDropHelper::_FreeDragData(v11);
      SafeRelease<IUpdatableItemSet>((__int64 *)v4 + 4);
      CZeroInitNew::operator delete(v4);
      g_pdiDragImages = 0LL;
    }
    SHUnregisterClassesW(g_hinst, off_1804F4D00, 43LL);
    if ( !g_bProcessShutdown )
    {
      v6 = (char)g_npc;
      if ( !g_npc || (CNetParsingCache::`scalar deleting destructor'(g_npc, v5), !g_bProcessShutdown) )
        _ShellImageListTerm(v6);
    }
    LocalFree((HLOCAL)g_pszCurrentThemePath);
    g_pszCurrentThemePath = 0LL;
    LocalFree(g_pszStyles);
    g_pszStyles = 0LL;
    if ( !g_bProcessShutdown && CControlPanelFolder::s_dsaTemporaryAppId )
    {
      DSA_Destroy(CControlPanelFolder::s_dsaTemporaryAppId);
      CControlPanelFolder::s_dsaTemporaryAppId = 0LL;
    }
    v8 = g_pItemHandlerCache;
    g_pItemHandlerCache = 0LL;
    if ( v8 )
      CItemHandlerCache::Release(v8);
    v9 = (HDPA *)g_pdpaProfilePaths;
    if ( g_pdpaProfilePaths )
    {
      if ( *(_QWORD *)g_pdpaProfilePaths )
      {
        g_pfn_DPA_DestroyCallback(*(HDPA *)g_pdpaProfilePaths, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
        *v9 = 0LL;
        v9 = (HDPA *)g_pdpaProfilePaths;
      }
      if ( v9 )
      {
        if ( *v9 )
        {
          g_pfn_DPA_DestroyCallback(*v9, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
          *v9 = 0LL;
          DPA_Destroy(0LL);
          *v9 = 0LL;
        }
        CZeroInitNew::operator delete(v9);
      }
      g_pdpaProfilePaths = 0LL;
    }
    v10 = g_pSyncRootManagerCache;
    g_pSyncRootManagerCache = 0LL;
    if ( v10 )
      CSyncRootManagerCache::Release(v10);
    if ( !g_bProcessShutdown && g_pftdCache )
    {
      v12[1] = 0LL;
      v12[0] = _ReleaseDescriptionCB;
      CByteHashTable::_RemoveCallback(
        g_pftdCache,
        v7,
        CStructHashTable<_GUID,IFolderTypeDescription *>::s_DestroyCallback,
        v12);
      if ( g_pftdCache )
        CZeroInitNew::operator delete(g_pftdCache);
      g_pftdCache = 0LL;
    }
    UninitializeUrlCapabilityCache();
    if ( g_pcssCache )
    {
      CachedShellState::Destroy((HLOCAL *)g_pcssCache);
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
