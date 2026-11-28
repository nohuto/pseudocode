/*
 * XREFs of ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x1800628E0
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x18005F14C (-RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z.c)
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x18005FE80 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 *     ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z @ 0x180062A10 (-IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IsGameManager::DirChangeCallback(void *lpParameter, unsigned __int8 TimerOrWaitFired)
{
  __int64 v2; // rdi
  void (*ReloadKnownGameList)(void); // rax
  const WCHAR *v5; // rax
  IsGameManager *v6; // rcx
  const WCHAR *v7; // rax
  void *v8; // rdx
  void *v9; // rcx
  const WCHAR *StringRawBuffer; // rax
  HRESULT v11; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  void *waitHandle; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)lpParameter + 4);
  GameDVRTraceProvider::IsGameManager_DirChangeCallback(*((const wchar_t **)lpParameter + 1));
  if ( IsGameManager::_pStaticThis && !IsGameManager::_pStaticThis->_fInDestructor )
  {
    if ( *(_DWORD *)lpParameter == 1
      || (StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)lpParameter + 6), 0LL),
          PathFileExistsW(StringRawBuffer)) )
    {
      ReloadKnownGameList = (void (*)(void))IsGameManager::_pStaticThis->ReloadKnownGameList;
      if ( (char *)ReloadKnownGameList == (char *)IsGameManager::ReloadKnownGameList )
        IsGameManager::ReloadKnownGameList(IsGameManager::_pStaticThis);
      else
        ReloadKnownGameList();
    }
    v5 = WindowsGetStringRawBuffer(*((HSTRING *)lpParameter + 7), 0LL);
    if ( *((_DWORD *)lpParameter + 7) == PathFileExistsW(v5)
      || (v7 = WindowsGetStringRawBuffer(*((HSTRING *)lpParameter + 8), 0LL), !PathFileExistsW(v7)) )
    {
      v11 = IsGameManager::RegisterKGLLocationForNotifications(v6, (KGLUpdateLocationInfo *)lpParameter);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x827u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v11);
    }
    else if ( v2 == *((_QWORD *)lpParameter + 4) )
    {
      if ( !FindNextChangeNotification(*((HANDLE *)lpParameter + 4)) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x82Fu,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp");
      v8 = (void *)*((_QWORD *)lpParameter + 4);
      waitHandle = (void *)-1LL;
      if ( RegisterWaitForSingleObject(&waitHandle, v8, IsGameManager::DirChangeCallback, lpParameter, 0xFFFFFFFF, 0xCu) )
      {
        v9 = (void *)_InterlockedExchange64((volatile __int64 *)lpParameter + 5, (__int64)waitHandle);
        if ( v9 != (void *)-1LL )
          UnregisterWait(v9);
      }
      else
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x848u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp");
      }
    }
  }
}
