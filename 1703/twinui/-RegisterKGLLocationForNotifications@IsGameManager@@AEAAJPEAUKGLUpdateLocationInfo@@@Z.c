/*
 * XREFs of ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x18004A14C
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18004ACF4 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 *     ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x1800B3950 (-DirChangeCallback@IsGameManager@@CAXPEAXE@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800B149C (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1801F1F50 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
HRESULT __fastcall IsGameManager::RegisterKGLLocationForNotifications(
        IsGameManager *this,
        KGLUpdateLocationInfo *pLocationInfo)
{
  void *v3; // rcx
  void *v4; // rcx
  HSTRING__ *hstring; // rcx
  const WCHAR *StringRawBuffer; // rax
  Windows::Internal::String *p_wzCurrentlyMonitoringDir; // r14
  HANDLE v8; // rsi
  HRESULT v9; // ebx
  const char *v10; // r9
  unsigned int v12; // edx
  const wchar_t *v13; // rax
  __int64 v14; // r8
  bool v15; // zf
  HSTRING v16; // rcx
  const WCHAR *v17; // rax
  unsigned int v18; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  IsGameManager *length; // [rsp+50h] [rbp+8h] OVERLAPPED BYREF
  void *waitHandle; // [rsp+58h] [rbp+10h] BYREF

  length = this;
  v3 = (void *)_InterlockedExchange64((volatile __int64 *)&pLocationInfo->waitHandle, -1LL);
  waitHandle = v3;
  if ( v3 != (void *)-1LL )
    UnregisterWait(v3);
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)&pLocationInfo->dirNotifHandle, -1LL);
  if ( v4 != (void *)-1LL )
    FindCloseChangeNotification(v4);
  hstring = pLocationInfo->wzDirToMonitor._hstring;
  pLocationInfo->fMonitoringParentDir = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(hstring, 0LL);
  p_wzCurrentlyMonitoringDir = &pLocationInfo->wzCurrentlyMonitoringDir;
  v8 = FindFirstChangeNotificationW(StringRawBuffer, 0, 0x117u);
  v9 = Windows::Internal::String::Initialize(
         &pLocationInfo->wzCurrentlyMonitoringDir,
         &pLocationInfo->wzDirToMonitor._hstring);
  if ( v9 < 0 )
  {
    v12 = 1737;
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v9);
    return v9;
  }
  if ( v8 != (HANDLE)-1LL )
    goto LABEL_7;
  v13 = WindowsGetStringRawBuffer(p_wzCurrentlyMonitoringDir->_hstring, (UINT32 *)&length);
  if ( !(_DWORD)length )
    goto LABEL_16;
  v14 = (unsigned int)((_DWORD)length - 1);
  if ( (_DWORD)length == 1 )
    goto LABEL_16;
  do
  {
    if ( v13[v14] == 92 )
      break;
    v15 = (_DWORD)v14 == 1;
    v14 = (unsigned int)(v14 - 1);
  }
  while ( !v15 );
  if ( !(_DWORD)v14 )
  {
LABEL_16:
    v9 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x6D9u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      -2147418113);
    return v9;
  }
  v9 = Windows::Internal::String::Initialize(&pLocationInfo->wzCurrentlyMonitoringDir, v13, v14);
  if ( v9 < 0 )
  {
    v12 = 1755;
    goto LABEL_15;
  }
  v16 = p_wzCurrentlyMonitoringDir->_hstring;
  pLocationInfo->fMonitoringParentDir = 1;
  v17 = WindowsGetStringRawBuffer(v16, 0LL);
  v8 = FindFirstChangeNotificationW(v17, 0, 0x117u);
  if ( v8 == (HANDLE)-1LL )
  {
    v18 = 1764;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v18,
             "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
             v10);
  }
LABEL_7:
  if ( _InterlockedCompareExchange64(
         (volatile signed __int64 *)&pLocationInfo->dirNotifHandle,
         (signed __int64)v8,
         -1LL) != -1 )
    FindCloseChangeNotification(v8);
  if ( !RegisterWaitForSingleObject(
          &waitHandle,
          pLocationInfo->dirNotifHandle,
          IsGameManager::DirChangeCallback,
          pLocationInfo,
          0xFFFFFFFF,
          8u) )
  {
    v18 = 1776;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v18,
             "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
             v10);
  }
  if ( _InterlockedCompareExchange64(
         (volatile signed __int64 *)&pLocationInfo->waitHandle,
         (signed __int64)waitHandle,
         -1LL) != -1 )
    UnregisterWait(waitHandle);
  return 0;
}
