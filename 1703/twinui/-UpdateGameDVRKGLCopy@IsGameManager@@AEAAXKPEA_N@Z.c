/*
 * XREFs of ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18004ACF4
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x18004B330 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x18004A14C (-RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z.c)
 *     ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x18004AA50 (-GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z.c)
 *     ?GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z @ 0x18005ED60 (-GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x1800B1388 (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x1800B7D10 (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B9384 (-InternalRelease@-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z @ 0x1801F24EC (-IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall IsGameManager::UpdateGameDVRKGLCopy(IsGameManager *this, unsigned int curRevision, bool *pfUpdated)
{
  int v3; // r12d
  unsigned int v4; // r13d
  __int64 v5; // r14
  const wchar_t **p_pwszSubLocation; // rdi
  char v7; // bl
  int v8; // r15d
  int KnownFolderSubFolder; // esi
  int v10; // eax
  BOOL IsStringEmpty; // eax
  HSTRING__ *hstring; // rbx
  PCWSTR StringRawBuffer; // r12
  PCWSTR v14; // rax
  signed __int64 v15; // r12
  int v16; // ecx
  int v17; // edx
  const wchar_t *v18; // rax
  int QueryKnownGameListInstance; // esi
  HRESULT (__fastcall *GetContentRevision)(KnownGameList::IQueryKnownGameList *, unsigned int *); // rax
  int ContentRevision; // eax
  const WCHAR *v22; // rax
  HRESULT v23; // eax
  Windows::Internal::String *v24; // r9
  const _GUID *v25; // rcx
  const WCHAR *v26; // rax
  const WCHAR *v27; // rax
  int v28; // eax
  HSTRING__ *v29; // rbx
  const WCHAR *v30; // rsi
  const WCHAR *v31; // rax
  BOOL v32; // eax
  const WCHAR *v33; // rsi
  const WCHAR *v34; // rax
  int v35; // esi
  DWORD LastError; // eax
  unsigned int candidateRevision; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v38; // [rsp+24h] [rbp-44h]
  int v39; // [rsp+28h] [rbp-40h]
  Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList> spCandidateGameList; // [rsp+30h] [rbp-38h] BYREF
  Windows::Internal::String wzCurrentLocation; // [rsp+38h] [rbp-30h] BYREF
  Windows::Internal::String wszKnownGameListPath; // [rsp+40h] [rbp-28h] BYREF
  __int64 v43; // [rsp+48h] [rbp-20h]
  ReaderWriterLock::ScopedWrite lock; // [rsp+50h] [rbp-18h]
  void *retaddr; // [rsp+A8h] [rbp+40h]
  char v49; // [rsp+C8h] [rbp+60h]

  v43 = -2LL;
  v38 = 0;
  v4 = -1;
  *pfUpdated = 0;
  v5 = 0LL;
  p_pwszSubLocation = &g_rgKGLUpdateLocations[0].pwszSubLocation;
  do
  {
    spCandidateGameList.ptr_ = 0LL;
    candidateRevision = 0;
    v7 = 0;
    v49 = 0;
    LOBYTE(v3) = 0;
    v39 = v3;
    v8 = 0;
    KnownFolderSubFolder = 0;
    v10 = *((_DWORD *)p_pwszSubLocation - 2);
    switch ( v10 )
    {
      case 0:
        v8 = 5;
        if ( WindowsIsStringEmpty((HSTRING)p_pwszSubLocation[6]) )
        {
          KnownFolderSubFolder = GetKnownFolderSubFolder(
                                   &FOLDERID_LocalAppData,
                                   *p_pwszSubLocation,
                                   0LL,
                                   &g_rgKGLUpdateLocations[0].wzDirToMonitor + 8 * v5 + v5);
          if ( KnownFolderSubFolder < 0 )
            goto LABEL_43;
        }
        if ( WindowsIsStringEmpty((HSTRING)p_pwszSubLocation[5]) )
        {
          v24 = &g_rgKGLUpdateLocations[0].wzExpandedLocation + 8 * v5 + v5;
          v25 = &FOLDERID_LocalAppData;
LABEL_48:
          KnownFolderSubFolder = GetKnownFolderSubFolder(v25, *p_pwszSubLocation, p_pwszSubLocation[1], v24);
        }
LABEL_14:
        if ( KnownFolderSubFolder < 0 )
          goto LABEL_18;
        break;
      case 1:
        wzCurrentLocation._hstring = 0LL;
        KnownFolderSubFolder = IsGameManager::GetKGLLocationForApp(
                                 (IsGameManager *)1,
                                 *p_pwszSubLocation,
                                 p_pwszSubLocation[1],
                                 &wzCurrentLocation);
        if ( KnownFolderSubFolder < 0 )
        {
          hstring = wzCurrentLocation._hstring;
        }
        else
        {
          IsStringEmpty = WindowsIsStringEmpty((HSTRING)p_pwszSubLocation[5]);
          hstring = wzCurrentLocation._hstring;
          if ( IsStringEmpty )
            goto LABEL_51;
          StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)p_pwszSubLocation[5], 0LL);
          v14 = WindowsGetStringRawBuffer(hstring, 0LL);
          v15 = (char *)StringRawBuffer - (char *)v14;
          do
          {
            v16 = *(PCWSTR)((char *)v14 + v15);
            v17 = *v14 - v16;
            if ( v17 )
              break;
            ++v14;
          }
          while ( v16 );
          v3 = v39;
          if ( v17 )
          {
LABEL_51:
            WindowsDeleteString((HSTRING)p_pwszSubLocation[5]);
            p_pwszSubLocation[5] = (const wchar_t *)hstring;
            hstring = 0LL;
            wzCurrentLocation._hstring = 0LL;
            KnownFolderSubFolder = IsGameManager::GetKGLLocationForApp(
                                     (IsGameManager *)(v5 + 8 * v5 + 7),
                                     *p_pwszSubLocation,
                                     0LL,
                                     &g_rgKGLUpdateLocations[0].wzDirToMonitor + 8 * v5 + v5);
            v3 = (unsigned __int8)v3;
            if ( KnownFolderSubFolder >= 0 )
              v3 = 1;
          }
          else
          {
            v49 = 1;
          }
        }
        if ( hstring )
          WindowsDeleteString(hstring);
        v7 = v49;
        goto LABEL_14;
      case 2:
        if ( WindowsIsStringEmpty((HSTRING)p_pwszSubLocation[6]) )
        {
          KnownFolderSubFolder = GetKnownFolderSubFolder(
                                   &FOLDERID_Windows,
                                   *p_pwszSubLocation,
                                   0LL,
                                   &g_rgKGLUpdateLocations[0].wzDirToMonitor + 8 * v5 + v5);
          if ( KnownFolderSubFolder < 0 )
            goto LABEL_43;
        }
        if ( WindowsIsStringEmpty((HSTRING)p_pwszSubLocation[5]) )
        {
          v24 = &g_rgKGLUpdateLocations[0].wzExpandedLocation + 8 * v5 + v5;
          v25 = &FOLDERID_Windows;
          goto LABEL_48;
        }
        goto LABEL_14;
    }
    if ( !WindowsIsStringEmpty((HSTRING)p_pwszSubLocation[6])
      && (p_pwszSubLocation[3] == (const wchar_t *)-1LL || (_BYTE)v3) )
    {
      v23 = IsGameManager::RegisterKGLLocationForNotifications((IsGameManager *)(9 * v5), &g_rgKGLUpdateLocations[v5]);
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x293u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v23);
    }
LABEL_18:
    if ( v7 )
      goto LABEL_31;
    if ( KnownFolderSubFolder >= 0 )
    {
      do
      {
        v18 = WindowsGetStringRawBuffer((HSTRING)p_pwszSubLocation[5], 0LL);
        QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance(&spCandidateGameList.ptr_, v18);
        if ( v8 && QueryKnownGameListInstance == -2147024864 )
        {
          Sleep(0x64u);
          --v8;
        }
        else
        {
          v8 = 0;
        }
      }
      while ( v8 );
      if ( QueryKnownGameListInstance >= 0 )
      {
        GetContentRevision = spCandidateGameList.ptr_->GetContentRevision;
        if ( (char *)GetContentRevision == (char *)CQueryKnownGameList::GetContentRevision )
          ContentRevision = CQueryKnownGameList::GetContentRevision(
                              (CQueryKnownGameList *)spCandidateGameList.ptr_,
                              &candidateRevision);
        else
          ContentRevision = GetContentRevision(spCandidateGameList.ptr_, &candidateRevision);
        if ( ContentRevision >= 0 )
        {
          if ( candidateRevision > curRevision && candidateRevision > v38
            || *((_BYTE *)p_pwszSubLocation + 17) && candidateRevision >= curRevision && candidateRevision >= v38 )
          {
            v38 = candidateRevision;
            if ( v4 != -1 && g_rgKGLUpdateLocations[v4].fCanDelete )
            {
              v26 = WindowsGetStringRawBuffer(g_rgKGLUpdateLocations[v4].wzExpandedLocation._hstring, 0LL);
              DeleteFileW(v26);
            }
            v4 = v5;
          }
          else if ( *((_BYTE *)p_pwszSubLocation + 16) )
          {
            Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(&spCandidateGameList);
            v27 = WindowsGetStringRawBuffer((HSTRING)p_pwszSubLocation[5], 0LL);
            DeleteFileW(v27);
          }
        }
        goto LABEL_31;
      }
    }
LABEL_43:
    if ( *((_BYTE *)p_pwszSubLocation + 16) )
    {
      v22 = WindowsGetStringRawBuffer((HSTRING)p_pwszSubLocation[5], 0LL);
      DeleteFileW(v22);
    }
LABEL_31:
    Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(&spCandidateGameList);
    v5 = (unsigned int)(v5 + 1);
    p_pwszSubLocation += 9;
  }
  while ( (unsigned int)v5 < 3 );
  if ( v4 != -1 )
  {
    wszKnownGameListPath._hstring = 0LL;
    v28 = GetKnownFolderSubFolder(
            &FOLDERID_LocalAppData,
            L"Microsoft\\GameDVR\\KnownGameList.bin",
            0LL,
            &wszKnownGameListPath);
    v29 = wszKnownGameListPath._hstring;
    if ( v28 >= 0 )
    {
      lock.m_lock = &this->_lock;
      AcquireSRWLockExclusive(&this->_lock.m_srwLock);
      Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(&this->_spKnownGameList);
      if ( g_rgKGLUpdateLocations[v4].fCanDelete )
      {
        v30 = WindowsGetStringRawBuffer(v29, 0LL);
        v31 = WindowsGetStringRawBuffer(g_rgKGLUpdateLocations[v4].wzExpandedLocation._hstring, 0LL);
        v32 = MoveFileExW(v31, v30, 3u);
      }
      else
      {
        v33 = WindowsGetStringRawBuffer(v29, 0LL);
        v34 = WindowsGetStringRawBuffer(g_rgKGLUpdateLocations[v4].wzExpandedLocation._hstring, 0LL);
        v32 = CopyFileW(v34, v33, 0);
      }
      v35 = v32;
      if ( v32 )
        LastError = 0;
      else
        LastError = GetLastError();
      GameDVRTraceProvider::IsGameManager_KGLUpdated(v4, v35, LastError);
      *pfUpdated = 1;
      ReleaseSRWLockExclusive(&this->_lock.m_srwLock);
    }
    if ( v29 )
      WindowsDeleteString(v29);
  }
}
