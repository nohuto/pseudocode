/*
 * XREFs of ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x1801541A0
 * Callers:
 *     ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x180153740 (-DirChangeCallback@IsGameManager@@CAXPEAXE@Z.c)
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x180154BE8 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180156AA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1802F7814 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall IsGameManager::RegisterKGLLocationForNotifications(
        IsGameManager *this,
        struct KGLUpdateLocationInfo *a2)
{
  void *v3; // rcx
  void *v4; // rcx
  HSTRING v5; // rcx
  const WCHAR *StringRawBuffer; // rax
  HSTRING *v7; // r14
  HANDLE v8; // rsi
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 v13; // rdx
  __int64 v14; // r9
  const WCHAR *v15; // rax
  __int64 v16; // r8
  bool v17; // zf
  HSTRING v18; // rcx
  const WCHAR *v19; // rax
  __int64 v20; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  IsGameManager *length; // [rsp+50h] [rbp+8h] BYREF
  HANDLE phNewWaitObject; // [rsp+58h] [rbp+10h] BYREF

  length = this;
  v3 = (void *)_InterlockedExchange64((volatile __int64 *)a2 + 5, -1LL);
  phNewWaitObject = v3;
  if ( v3 != (void *)-1LL )
    UnregisterWait(v3);
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)a2 + 4, -1LL);
  if ( v4 != (void *)-1LL )
    FindCloseChangeNotification(v4);
  v5 = (HSTRING)*((_QWORD *)a2 + 7);
  *((_DWORD *)a2 + 7) = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
  v7 = (HSTRING *)((char *)a2 + 64);
  v8 = FindFirstChangeNotificationW(StringRawBuffer, 0, 0x117u);
  v9 = Windows::Internal::String::Initialize((struct KGLUpdateLocationInfo *)((char *)a2 + 64), (HSTRING *)a2 + 7);
  v10 = v9;
  if ( v9 < 0 )
  {
    v13 = 1635LL;
LABEL_15:
    v14 = (unsigned int)v9;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v14);
    return v10;
  }
  if ( v8 != (HANDLE)-1LL )
    goto LABEL_7;
  v15 = WindowsGetStringRawBuffer(*v7, (UINT32 *)&length);
  if ( !(_DWORD)length )
    goto LABEL_16;
  v16 = (unsigned int)((_DWORD)length - 1);
  if ( (_DWORD)length == 1 )
    goto LABEL_16;
  do
  {
    if ( v15[v16] == 92 )
      break;
    v17 = (_DWORD)v16 == 1;
    v16 = (unsigned int)(v16 - 1);
  }
  while ( !v17 );
  if ( !(_DWORD)v16 )
  {
LABEL_16:
    v10 = -2147418113;
    v13 = 1651LL;
    v14 = 2147549183LL;
    goto LABEL_17;
  }
  v9 = Windows::Internal::String::Initialize((HSTRING *)a2 + 8, v15, v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    v13 = 1653LL;
    goto LABEL_15;
  }
  v18 = *v7;
  *((_DWORD *)a2 + 7) = 1;
  v19 = WindowsGetStringRawBuffer(v18, 0LL);
  v8 = FindFirstChangeNotificationW(v19, 0, 0x117u);
  if ( v8 == (HANDLE)-1LL )
  {
    v20 = 1662LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v20,
             (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
             v11);
  }
LABEL_7:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2 + 4, (signed __int64)v8, -1LL) != -1 )
    FindCloseChangeNotification(v8);
  if ( !RegisterWaitForSingleObject(
          &phNewWaitObject,
          *((HANDLE *)a2 + 4),
          (WAITORTIMERCALLBACK)IsGameManager::DirChangeCallback,
          a2,
          0xFFFFFFFF,
          8u) )
  {
    v20 = 1674LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v20,
             (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
             v11);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2 + 5, (signed __int64)phNewWaitObject, -1LL) != -1 )
    UnregisterWait(phNewWaitObject);
  return 0LL;
}
