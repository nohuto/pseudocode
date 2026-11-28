/*
 * XREFs of ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x180153740
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z @ 0x180153958 (-IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x1801541A0 (-RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z.c)
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x180155580 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall IsGameManager::DirChangeCallback(PVOID a1)
{
  __int64 v1; // rdi
  const WCHAR *StringRawBuffer; // rax
  void (*v4)(void); // rax
  const WCHAR *v5; // rax
  IsGameManager *v6; // rcx
  const WCHAR *v7; // rax
  const char *v8; // r9
  void *v9; // rdx
  const char *v10; // r9
  void *v11; // rcx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE phNewWaitObject; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 4);
  GameDVRTraceProvider::IsGameManager_DirChangeCallback(*((LPCWSTR *)a1 + 1));
  if ( IsGameManager::_pStaticThis && *((_BYTE *)IsGameManager::_pStaticThis + 80) != 1 )
  {
    if ( *(_DWORD *)a1 == 1
      || (StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 6), 0LL), PathFileExistsW(StringRawBuffer)) )
    {
      v4 = *(void (**)(void))(*(_QWORD *)IsGameManager::_pStaticThis + 40LL);
      if ( (char *)v4 == (char *)IsGameManager::ReloadKnownGameList )
        IsGameManager::ReloadKnownGameList(IsGameManager::_pStaticThis);
      else
        v4();
    }
    v5 = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 7), 0LL);
    if ( *((_DWORD *)a1 + 7) == PathFileExistsW(v5)
      || (v7 = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 8), 0LL), !PathFileExistsW(v7)) )
    {
      v12 = IsGameManager::RegisterKGLLocationForNotifications(v6, (struct KGLUpdateLocationInfo *)a1);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x620,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v12);
    }
    else if ( v1 == *((_QWORD *)a1 + 4) )
    {
      if ( !FindNextChangeNotification(*((HANDLE *)a1 + 4)) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x628,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v8);
      v9 = (void *)*((_QWORD *)a1 + 4);
      phNewWaitObject = (HANDLE)-1LL;
      if ( RegisterWaitForSingleObject(&phNewWaitObject, v9, IsGameManager::DirChangeCallback, a1, 0xFFFFFFFF, 0xCu) )
      {
        v11 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 5, (__int64)phNewWaitObject);
        if ( v11 != (void *)-1LL )
          UnregisterWait(v11);
      }
      else
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x641,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v10);
      }
    }
  }
}
