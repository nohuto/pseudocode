/*
 * XREFs of ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x180154BE8
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x180155580 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z @ 0x18011A4E0 (-GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x1801541A0 (-RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z.c)
 *     ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x180154F78 (-GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x180156EA0 (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x1801951C4 (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ @ 0x18019E278 (-InternalRelease@-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z @ 0x1802F7AEC (-IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall IsGameManager::UpdateGameDVRKGLCopy(IsGameManager *this, unsigned int a2, bool *a3)
{
  int v3; // ebx
  DWORD LastError; // edi
  unsigned int v5; // r12d
  unsigned int v6; // r15d
  wchar_t **v7; // rsi
  char v8; // r13
  int KnownFolderSubFolder; // r14d
  BOOL IsStringEmpty; // eax
  HSTRING v11; // rbx
  PCWSTR StringRawBuffer; // r13
  PCWSTR v13; // rax
  signed __int64 v14; // r13
  int v15; // edx
  int v16; // ecx
  struct KnownGameList::IQueryKnownGameList **v17; // rax
  const unsigned __int16 *v18; // r8
  int QueryKnownGameListInstance; // r14d
  const WCHAR *v20; // rax
  __int64 (__fastcall *v21)(CQueryKnownGameList *, unsigned int *); // rax
  int ContentRevision; // eax
  int v23; // eax
  struct Windows::Internal::String *v24; // r9
  KNOWNFOLDERID *v25; // rcx
  const WCHAR *v26; // rax
  const WCHAR *v27; // rax
  const WCHAR *v28; // rbx
  const WCHAR *v29; // rax
  BOOL v30; // eax
  const WCHAR *v31; // rbx
  const WCHAR *v32; // rax
  int v33; // ebx
  unsigned int v34; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v35; // [rsp+24h] [rbp-34h]
  int v36; // [rsp+28h] [rbp-30h]
  CQueryKnownGameList *v37; // [rsp+30h] [rbp-28h] BYREF
  HSTRING string; // [rsp+38h] [rbp-20h] BYREF
  HSTRING v39[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]

  v39[1] = (HSTRING)-2LL;
  LastError = 0;
  v35 = 0;
  v5 = -1;
  *a3 = 0;
  v6 = 0;
  v7 = off_18077AEF8;
  do
  {
    v37 = 0LL;
    v34 = 0;
    v8 = 0;
    LOBYTE(v3) = 0;
    v36 = v3;
    KnownFolderSubFolder = 0;
    switch ( *((_DWORD *)v7 - 2) )
    {
      case 0:
        if ( WindowsIsStringEmpty((HSTRING)v7[6]) )
        {
          KnownFolderSubFolder = GetKnownFolderSubFolder(
                                   (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
                                   (PCWSTR)*v7,
                                   0LL,
                                   (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + 72 * v6 + 56));
          if ( KnownFolderSubFolder < 0 )
            goto LABEL_19;
        }
        if ( WindowsIsStringEmpty((HSTRING)v7[5]) )
        {
          v24 = (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + 72 * v6 + 48);
          v25 = (KNOWNFOLDERID *)&FOLDERID_LocalAppData;
          goto LABEL_40;
        }
LABEL_12:
        if ( KnownFolderSubFolder < 0 )
          goto LABEL_16;
        break;
      case 1:
        string = 0LL;
        KnownFolderSubFolder = IsGameManager::GetKGLLocationForApp(
                                 this,
                                 *v7,
                                 v7[1],
                                 (struct Windows::Internal::String *)&string);
        if ( KnownFolderSubFolder >= 0 )
        {
          IsStringEmpty = WindowsIsStringEmpty((HSTRING)v7[5]);
          v11 = string;
          if ( !IsStringEmpty )
          {
            StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)v7[5], 0LL);
            v13 = WindowsGetStringRawBuffer(v11, 0LL);
            v14 = (char *)StringRawBuffer - (char *)v13;
            do
            {
              v15 = *(unsigned __int16 *)((char *)v13 + v14);
              v16 = *(unsigned __int16 *)v13 - v15;
              if ( v16 )
                break;
              ++v13;
            }
            while ( v15 );
            if ( !v16 )
            {
              v8 = 1;
              v3 = v36;
              goto LABEL_11;
            }
            v8 = 0;
          }
          WindowsDeleteString((HSTRING)v7[5]);
          v7[5] = (wchar_t *)v11;
          string = 0LL;
          KnownFolderSubFolder = IsGameManager::GetKGLLocationForApp(
                                   (IsGameManager *)(9LL * v6 + 7),
                                   *v7,
                                   0LL,
                                   (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + 72 * v6 + 56));
          v3 = (unsigned __int8)v36;
          if ( KnownFolderSubFolder >= 0 )
            v3 = 1;
        }
LABEL_11:
        Windows::Internal::String::~String((Windows::Internal::String *)&string);
        goto LABEL_12;
      case 2:
        if ( WindowsIsStringEmpty((HSTRING)v7[6]) )
        {
          KnownFolderSubFolder = GetKnownFolderSubFolder(
                                   (KNOWNFOLDERID *)&FOLDERID_Windows,
                                   (PCWSTR)*v7,
                                   0LL,
                                   (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + 72 * v6 + 56));
          if ( KnownFolderSubFolder < 0 )
            goto LABEL_19;
        }
        if ( WindowsIsStringEmpty((HSTRING)v7[5]) )
        {
          v24 = (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + 72 * v6 + 48);
          v25 = (KNOWNFOLDERID *)&FOLDERID_Windows;
LABEL_40:
          KnownFolderSubFolder = GetKnownFolderSubFolder(v25, (PCWSTR)*v7, (PCWSTR)v7[1], v24);
        }
        goto LABEL_12;
    }
    if ( !WindowsIsStringEmpty((HSTRING)v7[6]) && (v7[3] == (wchar_t *)-1LL || (_BYTE)v3) )
    {
      v23 = IsGameManager::RegisterKGLLocationForNotifications(
              (IsGameManager *)(9LL * v6),
              (struct KGLUpdateLocationInfo *)((char *)&g_rgKGLUpdateLocations + 72 * v6));
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x262,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v23);
    }
LABEL_16:
    if ( v8 )
      goto LABEL_21;
    if ( KnownFolderSubFolder < 0
      || (v17 = (struct KnownGameList::IQueryKnownGameList **)WindowsGetStringRawBuffer((HSTRING)v7[5], 0LL),
          QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance((KnownGameList *)&v37, v17, v18),
          QueryKnownGameListInstance < 0) )
    {
LABEL_19:
      if ( *((_BYTE *)v7 + 16) )
      {
        v20 = WindowsGetStringRawBuffer((HSTRING)v7[5], 0LL);
        DeleteFileW(v20);
      }
      goto LABEL_21;
    }
    v21 = *(__int64 (__fastcall **)(CQueryKnownGameList *, unsigned int *))(*(_QWORD *)v37 + 80LL);
    if ( v21 == CQueryKnownGameList::GetContentRevision )
      ContentRevision = CQueryKnownGameList::GetContentRevision(v37, &v34);
    else
      ContentRevision = v21(v37, &v34);
    if ( ContentRevision >= 0 )
    {
      if ( v34 > a2 && v34 > v35 || *((_BYTE *)v7 + 17) && v34 >= a2 && v34 >= v35 )
      {
        v35 = v34;
        if ( v5 != -1 && *((_BYTE *)&g_rgKGLUpdateLocations + 72 * v5 + 24) )
        {
          v26 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v5 + 6), 0LL);
          DeleteFileW(v26);
        }
        v5 = v6;
      }
      else if ( *((_BYTE *)v7 + 16) )
      {
        Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(&v37);
        v27 = WindowsGetStringRawBuffer((HSTRING)v7[5], 0LL);
        DeleteFileW(v27);
      }
    }
LABEL_21:
    Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(&v37);
    ++v6;
    v7 += 9;
  }
  while ( v6 < 4 );
  if ( v5 != -1 )
  {
    v39[0] = 0LL;
    if ( (int)GetKnownFolderSubFolder(
                (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
                L"Microsoft\\GameDVR\\KnownGameList.bin",
                0LL,
                (struct Windows::Internal::String *)v39) >= 0 )
    {
      Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease((char *)this + 24);
      if ( *((_BYTE *)&g_rgKGLUpdateLocations + 72 * v5 + 24) )
      {
        v28 = WindowsGetStringRawBuffer(v39[0], 0LL);
        v29 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v5 + 6), 0LL);
        v30 = MoveFileExW(v29, v28, 3u);
      }
      else
      {
        v31 = WindowsGetStringRawBuffer(v39[0], 0LL);
        v32 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v5 + 6), 0LL);
        v30 = CopyFileW(v32, v31, 0);
      }
      v33 = v30;
      if ( !v30 )
        LastError = GetLastError();
      GameDVRTraceProvider::IsGameManager_KGLUpdated(v5, v33, LastError);
      *a3 = 1;
    }
    Windows::Internal::String::~String((Windows::Internal::String *)v39);
  }
}
