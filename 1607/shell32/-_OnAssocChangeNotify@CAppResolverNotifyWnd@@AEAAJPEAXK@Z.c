/*
 * XREFs of ?_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z @ 0x18005839C
 * Callers:
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180058170 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHChangeNotification_Unlock @ 0x180058840 (SHChangeNotification_Unlock.c)
 *     SHChangeNotification_Lock @ 0x180058860 (SHChangeNotification_Lock.c)
 *     ?OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800F7C4C (-OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800F97BC (-OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall CAppResolverNotifyWnd::_OnAssocChangeNotify(CAppResolverNotifyWnd *this, void *a2, DWORD a3)
{
  HANDLE v4; // rdi
  LPITEMIDLIST v5; // rdx
  CAppResolverCacheManager *v6; // rcx
  CAppResolverCacheManager *v8; // rcx
  LPITEMIDLIST *pppidl; // [rsp+30h] [rbp-18h] BYREF
  LONG plEvent; // [rsp+68h] [rbp+20h] BYREF

  v4 = SHChangeNotification_Lock(a2, a3, &pppidl, &plEvent);
  if ( v4 )
  {
    if ( plEvent == 0x4000000 )
    {
      if ( pppidl && *pppidl && *(_DWORD *)(*pppidl)->mkid.abID == 25 )
      {
        v5 = pppidl[1];
        if ( v5 )
          v5 = (LPITEMIDLIST)((char *)v5 + 2);
        v6 = (CAppResolverCacheManager *)*((_QWORD *)this + 1);
        if ( v6 && v5 )
          CAppResolverCacheManager::OnJumpListChangeNotify(v6, &v5->mkid.cb);
      }
    }
    else if ( plEvent == 0x8000000 )
    {
      v8 = (CAppResolverCacheManager *)*((_QWORD *)this + 1);
      if ( v8 )
        CAppResolverCacheManager::OnChangeNotify(v8, 0, 0x8000000, 0LL, 0LL);
    }
    SHChangeNotification_Unlock(v4);
  }
  return 0LL;
}
