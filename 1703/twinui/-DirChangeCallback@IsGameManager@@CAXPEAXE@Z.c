/*
 * XREFs of ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x1800B3950
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x18004A14C (-RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z.c)
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x18004B330 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 *     ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z @ 0x1800B3A70 (-IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall IsGameManager::DirChangeCallback(void *lpParameter, unsigned __int8 TimerOrWaitFired)
{
  __int64 v2; // rdi
  const WCHAR *StringRawBuffer; // rax
  void (*ReloadKnownGameList)(void); // rax
  const WCHAR *v6; // rax
  IsGameManager *v7; // rcx
  const WCHAR *v8; // rax
  void *v9; // rdx
  void *v10; // rcx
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
    v6 = WindowsGetStringRawBuffer(*((HSTRING *)lpParameter + 7), 0LL);
    if ( *((_DWORD *)lpParameter + 7) == PathFileExistsW(v6)
      || (v8 = WindowsGetStringRawBuffer(*((HSTRING *)lpParameter + 8), 0LL), !PathFileExistsW(v8)) )
    {
      v11 = IsGameManager::RegisterKGLLocationForNotifications(v7, (KGLUpdateLocationInfo *)lpParameter);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x686u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v11);
    }
    else if ( v2 == *((_QWORD *)lpParameter + 4) )
    {
      if ( !FindNextChangeNotification(*((HANDLE *)lpParameter + 4)) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x68Eu,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp");
      v9 = (void *)*((_QWORD *)lpParameter + 4);
      waitHandle = (void *)-1LL;
      if ( RegisterWaitForSingleObject(&waitHandle, v9, IsGameManager::DirChangeCallback, lpParameter, 0xFFFFFFFF, 0xCu) )
      {
        v10 = (void *)_InterlockedExchange64((volatile __int64 *)lpParameter + 5, (__int64)waitHandle);
        if ( v10 != (void *)-1LL )
          UnregisterWait(v10);
      }
      else
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x6A7u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp");
      }
    }
  }
}
