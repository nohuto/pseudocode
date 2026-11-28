/*
 * XREFs of ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18005FBD4
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x18005FE80 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa2429ed50d73dafb345f24dd2aaeb0b___::Run @ 0x1801D46F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aa2429ed50d73dafb345f24dd2aaeb0b___--Run.c)
 * Callees:
 *     ?GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z @ 0x180044460 (-GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x18005EC7C (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x18005F0CC (-EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x1800631E0 (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180069660 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD9A8 (-InternalRelease@-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$KGLLoaded@AEAKAEAJAEA_N@BroadcastDVRTraceProvider@@SAXAEAKAEAJAEA_N@Z @ 0x1800B060C (--$KGLLoaded@AEAKAEAJAEA_N@BroadcastDVRTraceProvider@@SAXAEAKAEAJAEA_N@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1801D4750 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1801D5A64 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall IsGameManager::LoadKGLFromGameDVRFolder(IsGameManager *this, bool fUpdateGCS)
{
  HSTRING__ *hstring; // rdi
  HRESULT KnownFolderSubFolder; // eax
  unsigned int v5; // r14d
  const WCHAR *StringRawBuffer; // rax
  HRESULT v7; // eax
  const wchar_t *v8; // r14
  Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList> *p_spKnownGameList; // r12
  HRESULT QueryKnownGameListInstance; // r9d
  unsigned __int64 v11; // r8
  CQueryKnownGameList *ptr; // rcx
  unsigned int *p_KGLRevision; // rdx
  __int64 (__fastcall *GetContentRevision)(CQueryKnownGameList *, unsigned int *); // rax
  HRESULT v15; // eax
  HRESULT updated; // eax
  HRESULT v18; // eax
  HRESULT v19; // eax
  HRESULT v20; // eax
  unsigned int v21; // edx
  unsigned int offsetToTOC; // eax
  ReaderWriterLock::ScopedWrite lock; // [rsp+38h] [rbp-D0h] BYREF
  Windows::Internal::String wszKnownGameListFolderPath; // [rsp+40h] [rbp-C8h] BYREF
  Windows::Internal::String wszKnownGameListPath; // [rsp+48h] [rbp-C0h] BYREF
  Windows::Internal::String pFinalPath; // [rsp+50h] [rbp-B8h] BYREF
  Windows::Internal::String pFinalPath_8[2]; // [rsp+58h] [rbp-B0h]
  wil::details::ScopeExitFn<<lambda_23a572c42b45e88e6d7572711ee448ed> > fnLogExit; // [rsp+68h] [rbp-A0h]
  KnownGameList::CookedKGLHeaderCommon commonHeader; // [rsp+80h] [rbp-88h] BYREF
  KnownGameList::CookedKGLHeaderV2 v2Header; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v31[4]; // [rsp+BCh] [rbp-4Ch] BYREF
  KnownGameList::CookedKGLHeaderV4 v4Header; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v33[4]; // [rsp+380h] [rbp+278h] BYREF
  _BYTE v34[4]; // [rsp+384h] [rbp+27Ch] BYREF
  void *retaddr; // [rsp+3C0h] [rbp+2B8h]

  fnLogExit.m_exitFunctor.__this = (IsGameManager *const)-2LL;
  LOBYTE(lock.m_lock) = fUpdateGCS;
  HIDWORD(lock.m_lock) = 0;
  hstring = 0LL;
  pFinalPath._hstring = 0LL;
  wszKnownGameListPath._hstring = 0LL;
  pFinalPath_8[0]._hstring = (HSTRING__ *)this;
  pFinalPath_8[1]._hstring = (HSTRING__ *)&lock.m_lock + 1;
  *(_OWORD *)&fnLogExit.m_exitFunctor.hr = *(_OWORD *)&pFinalPath_8[0]._hstring;
  LOBYTE(commonHeader.headerLength) = 1;
  KnownFolderSubFolder = GetKnownFolderSubFolder(
                           &FOLDERID_LocalAppData,
                           L"Microsoft\\GameDVR",
                           0LL,
                           &wszKnownGameListPath);
  v5 = KnownFolderSubFolder;
  if ( KnownFolderSubFolder < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2A6u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      KnownFolderSubFolder);
    goto LABEL_16;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(wszKnownGameListPath._hstring, 0LL);
  CreateDirectoryW(StringRawBuffer, 0LL);
  v7 = GetKnownFolderSubFolder(&FOLDERID_LocalAppData, L"Microsoft\\GameDVR\\KnownGameList.bin", 0LL, &pFinalPath);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2ADu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v7);
    hstring = pFinalPath._hstring;
    goto LABEL_16;
  }
  wszKnownGameListFolderPath._hstring = (HSTRING__ *)&this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_srwLock);
  hstring = pFinalPath._hstring;
  v8 = WindowsGetStringRawBuffer(pFinalPath._hstring, 0LL);
  p_spKnownGameList = &this->_spKnownGameList;
  Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(&this->_spKnownGameList);
  QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance(
                                 (CQueryKnownGameList **)&this->_spKnownGameList,
                                 v8);
  HIDWORD(lock.m_lock) = QueryKnownGameListInstance;
  if ( (unsigned int)(QueryKnownGameListInstance + 2147024894) > 1 && QueryKnownGameListInstance < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x2B6u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      QueryKnownGameListInstance);
  ReleaseSRWLockExclusive(&this->_lock.m_srwLock);
  if ( SHIDWORD(lock.m_lock) < 0 )
    goto LABEL_15;
  pFinalPath_8[0]._hstring = (HSTRING__ *)&this->_lock;
  AcquireSRWLockShared(&this->_lock.m_srwLock);
  ptr = (CQueryKnownGameList *)p_spKnownGameList->ptr_;
  p_KGLRevision = &this->_KGLRevision;
  GetContentRevision = (__int64 (__fastcall *)(CQueryKnownGameList *, unsigned int *))p_spKnownGameList->ptr_->GetContentRevision;
  if ( GetContentRevision == CQueryKnownGameList::GetContentRevision )
    CQueryKnownGameList::GetContentRevision(ptr, p_KGLRevision);
  else
    GetContentRevision(ptr, p_KGLRevision);
  if ( !LOBYTE(lock.m_lock) )
  {
LABEL_10:
    LODWORD(wszKnownGameListFolderPath._hstring) = this->_KGLRevision;
    v15 = _RegSetKeyValue(
            (HKEY__ *)0xFFFFFFFF80000001LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
            L"KGLRevision",
            4u,
            &wszKnownGameListFolderPath,
            4u);
    if ( v15 > 0 )
      v15 = (unsigned __int16)v15 | 0x80070000;
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2F9u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v15);
    ReleaseSRWLockShared(&this->_lock.m_srwLock);
LABEL_15:
    v5 = 0;
    goto LABEL_16;
  }
  this->_ullSoonestTimeToUpdateGCS = GetTickCount64() + 30000;
  updated = IsGameManager::UpdateGameConfigStoreFromKGL(this);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x2CEu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      updated);
  v18 = IsGameManager::ScanKGLForFSECompat(this);
  if ( v18 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x2D0u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v18);
  if ( WaitForSingleObject(this->_hShuttingDown.m_ptr, 0) )
  {
    LODWORD(wszKnownGameListFolderPath._hstring) = this->_KGLRevision;
    v19 = _RegSetKeyValue(
            (HKEY__ *)0xFFFFFFFF80000001LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
            L"KGLToGCSUpdatedRevision",
            4u,
            &wszKnownGameListFolderPath,
            4u);
    if ( v19 > 0 )
      v19 = (unsigned __int16)v19 | 0x80070000;
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2D7u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v19);
  }
  v20 = p_spKnownGameList->ptr_->GetCommonHeader(
          p_spKnownGameList->ptr_,
          (KnownGameList::CookedKGLHeaderCommon *)&commonHeader.contentRevision);
  v5 = v20;
  if ( v20 >= 0 )
  {
    offsetToTOC = commonHeader.offsetToTOC;
    if ( commonHeader.offsetToTOC >= 2 )
    {
      v20 = p_spKnownGameList->ptr_->GetVersion2Header(
              p_spKnownGameList->ptr_,
              (KnownGameList::CookedKGLHeaderV2 *)&v2Header.common.contentRevision);
      v5 = v20;
      if ( v20 < 0 )
      {
        v21 = 736;
        goto LABEL_56;
      }
      v20 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int64, _BYTE *))this->_spGameConfigStore._Myptr->SetGlobalProperty)(
              this->_spGameConfigStore._Myptr,
              2LL,
              v31);
      v5 = v20;
      if ( v20 < 0 )
      {
        v21 = 738;
        goto LABEL_56;
      }
      offsetToTOC = commonHeader.offsetToTOC;
    }
    if ( offsetToTOC >= 3 )
    {
      v20 = p_spKnownGameList->ptr_->GetVersion3Header(
              p_spKnownGameList->ptr_,
              (KnownGameList::CookedKGLHeaderV3 *)&v4Header.common.contentRevision);
      v5 = v20;
      if ( v20 < 0 )
      {
        v21 = 745;
        goto LABEL_56;
      }
      v20 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int64, unsigned int *))this->_spGameConfigStore._Myptr->SetGlobalProperty)(
              this->_spGameConfigStore._Myptr,
              3LL,
              &v4Header.v3.DefaultProfile.Entries[1]);
      v5 = v20;
      if ( v20 < 0 )
      {
        v21 = 747;
        goto LABEL_56;
      }
      v20 = this->_spGameConfigStore._Myptr->SetGlobalProperty(
              this->_spGameConfigStore._Myptr,
              Win32_GameModeRelatedProcesses,
              (unsigned __int8 *)&v4Header.v3.RelatedProcesses.Entries[0].ExeName[1],
              624u);
      v5 = v20;
      if ( v20 < 0 )
      {
        v21 = 748;
        goto LABEL_56;
      }
      offsetToTOC = commonHeader.offsetToTOC;
    }
    if ( offsetToTOC < 4 )
      goto LABEL_10;
    v20 = p_spKnownGameList->ptr_->GetVersion4Header(
            p_spKnownGameList->ptr_,
            (KnownGameList::CookedKGLHeaderV4 *)&v4Header.common.contentRevision);
    v5 = v20;
    if ( v20 >= 0 )
    {
      v20 = this->_spGameConfigStore._Myptr->SetGlobalProperty(
              this->_spGameConfigStore._Myptr,
              GameDVR_HonorUserFSEBehaviorMode,
              v33,
              4u);
      v5 = v20;
      if ( v20 >= 0 )
      {
        v20 = this->_spGameConfigStore._Myptr->SetGlobalProperty(
                this->_spGameConfigStore._Myptr,
                GameDVR_DXGIHonorFSEWindowsCompatible,
                v34,
                4u);
        v5 = v20;
        if ( v20 >= 0 )
          goto LABEL_10;
        v21 = 757;
      }
      else
      {
        v21 = 756;
      }
    }
    else
    {
      v21 = 754;
    }
    goto LABEL_56;
  }
  v21 = 730;
LABEL_56:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v21,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    v20);
  ReleaseSRWLockShared(&this->_lock.m_srwLock);
LABEL_16:
  LOBYTE(commonHeader.headerLength) = 0;
  LOBYTE(lock.m_lock) = 0;
  IsGameManager::EvaluateUseExperimentalKGL(this, (bool *)&lock, v11);
  BroadcastDVRTraceProvider::KGLLoaded<unsigned long &,long &,bool &>(
    &this->_KGLRevision,
    (HRESULT *)&lock.m_lock + 1,
    (bool *)&lock);
  if ( wszKnownGameListPath._hstring )
    WindowsDeleteString(wszKnownGameListPath._hstring);
  if ( hstring )
    WindowsDeleteString(hstring);
  return v5;
}
