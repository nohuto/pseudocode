/*
 * XREFs of ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18004B0E0
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x18004B330 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 * Callees:
 *     wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x180011D7C (wil--ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x18004A0CC (-EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z.c)
 *     ?GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z @ 0x18005ED60 (-GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18008102C (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x1800B1388 (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x1800B7D10 (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B9384 (-InternalRelease@-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$KGLLoaded@AEAKAEAJAEA_N@BroadcastDVRTraceProvider@@SAXAEAKAEAJAEA_N@Z @ 0x1800CA70C (--$KGLLoaded@AEAKAEAJAEA_N@BroadcastDVRTraceProvider@@SAXAEAKAEAJAEA_N@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1801F2C48 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1801F3C84 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall IsGameManager::LoadKGLFromGameDVRFolder(IsGameManager *this, bool fLoadOnly)
{
  ReaderWriterLock *m_lock; // rdi
  unsigned int *p_KGLRevision; // r12
  HRESULT KnownFolderSubFolder; // eax
  unsigned int v6; // r14d
  const WCHAR *StringRawBuffer; // rax
  HRESULT v8; // eax
  const wchar_t *v9; // r14
  HRESULT QueryKnownGameListInstance; // r9d
  unsigned __int64 v11; // r8
  CQueryKnownGameList *ptr; // rcx
  HRESULT (__fastcall *GetContentRevision)(KnownGameList::IQueryKnownGameList *, unsigned int *); // rax
  HRESULT v14; // eax
  SttExperienceManager *v15; // rbx
  HRESULT updated; // eax
  HRESULT v18; // eax
  HRESULT v19; // eax
  unsigned int v20; // edx
  bool pfUseExperimental[4]; // [rsp+38h] [rbp-59h] BYREF
  int v22; // [rsp+3Ch] [rbp-55h] BYREF
  Windows::Internal::String wszKnownGameListFolderPath; // [rsp+40h] [rbp-51h] BYREF
  Windows::Internal::String wszKnownGameListPath; // [rsp+48h] [rbp-49h] BYREF
  ReaderWriterLock::ScopedRead lock; // [rsp+50h] [rbp-41h] BYREF
  SttExperienceManager::put_DesiredPosition::__l2::<lambda_336d2229fc27e1256820ac0c9c9ae072> exitFunctor; // [rsp+58h] [rbp-39h] BYREF
  wil::details::ScopeExitFn<<lambda_336d2229fc27e1256820ac0c9c9ae072> > v27; // [rsp+68h] [rbp-29h] BYREF
  KnownGameList::CookedKGLHeaderCommon commonHeader; // [rsp+80h] [rbp-11h] BYREF
  KnownGameList::CookedKGLHeaderV2 v2Header; // [rsp+98h] [rbp+7h] BYREF
  _BYTE v30[4]; // [rsp+BCh] [rbp+2Bh] BYREF
  void *retaddr; // [rsp+F0h] [rbp+5Fh]

  *(_QWORD *)&commonHeader.headerLength = -2LL;
  pfUseExperimental[0] = fLoadOnly;
  v22 = 0;
  m_lock = 0LL;
  lock.m_lock = 0LL;
  wszKnownGameListPath._hstring = 0LL;
  p_KGLRevision = &this->_KGLRevision;
  LODWORD(wszKnownGameListFolderPath._hstring) = this->_KGLRevision;
  exitFunctor.__this = (SttExperienceManager *const)this;
  exitFunctor.initialPosition = (Windows::Gaming::UI::GameChatOverlayPosition *)&v22;
  wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___(&v27, &exitFunctor);
  KnownFolderSubFolder = GetKnownFolderSubFolder(
                           &FOLDERID_LocalAppData,
                           L"Microsoft\\GameDVR",
                           0LL,
                           &wszKnownGameListPath);
  v6 = KnownFolderSubFolder;
  if ( KnownFolderSubFolder < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1A2u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      KnownFolderSubFolder);
    goto LABEL_16;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(wszKnownGameListPath._hstring, 0LL);
  CreateDirectoryW(StringRawBuffer, 0LL);
  v8 = GetKnownFolderSubFolder(
         &FOLDERID_LocalAppData,
         L"Microsoft\\GameDVR\\KnownGameList.bin",
         0LL,
         (Windows::Internal::String *)&lock);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1A9u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v8);
    m_lock = lock.m_lock;
    goto LABEL_16;
  }
  exitFunctor.__this = (SttExperienceManager *const)&this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_srwLock);
  m_lock = lock.m_lock;
  v9 = WindowsGetStringRawBuffer((HSTRING)lock.m_lock, 0LL);
  Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(&this->_spKnownGameList);
  QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance(&this->_spKnownGameList.ptr_, v9);
  v22 = QueryKnownGameListInstance;
  if ( (unsigned int)(QueryKnownGameListInstance + 2147024894) > 1 && QueryKnownGameListInstance < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x1B2u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      QueryKnownGameListInstance);
  ReleaseSRWLockExclusive(&this->_lock.m_srwLock);
  if ( v22 < 0 )
  {
LABEL_15:
    v6 = 0;
    goto LABEL_16;
  }
  exitFunctor.__this = (SttExperienceManager *const)&this->_lock;
  AcquireSRWLockShared(&this->_lock.m_srwLock);
  ptr = (CQueryKnownGameList *)this->_spKnownGameList.ptr_;
  GetContentRevision = ptr->GetContentRevision;
  if ( (char *)GetContentRevision == (char *)CQueryKnownGameList::GetContentRevision )
    CQueryKnownGameList::GetContentRevision(ptr, p_KGLRevision);
  else
    GetContentRevision(ptr, p_KGLRevision);
  if ( pfUseExperimental[0] || LODWORD(wszKnownGameListFolderPath._hstring) == *p_KGLRevision )
  {
LABEL_10:
    LODWORD(wszKnownGameListFolderPath._hstring) = *p_KGLRevision;
    v14 = _RegSetKeyValue(
            (HKEY__ *)0xFFFFFFFF80000001LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
            L"KGLRevision",
            4u,
            &wszKnownGameListFolderPath,
            4u);
    if ( v14 > 0 )
      v14 = (unsigned __int16)v14 | 0x80070000;
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1D9u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v14);
    ReleaseSRWLockShared(&this->_lock.m_srwLock);
    goto LABEL_15;
  }
  updated = IsGameManager::UpdateGameConfigStoreFromKGL(this);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x1C9u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      updated);
  v18 = IsGameManager::ScanKGLForFSECompat(this);
  if ( v18 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x1CBu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v18);
  v19 = this->_spKnownGameList.ptr_->GetCommonHeader(
          this->_spKnownGameList.ptr_,
          (KnownGameList::CookedKGLHeaderCommon *)&commonHeader.contentRevision);
  v6 = v19;
  if ( v19 >= 0 )
  {
    if ( commonHeader.offsetToTOC >= 2 )
    {
      v19 = this->_spKnownGameList.ptr_->GetVersion2Header(
              this->_spKnownGameList.ptr_,
              (KnownGameList::CookedKGLHeaderV2 *)&v2Header.common.contentRevision);
      v6 = v19;
      if ( v19 < 0 )
      {
        v20 = 467;
        goto LABEL_38;
      }
      v19 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int64, _BYTE *))this->_spGameConfigStore._Myptr->SetGlobalProperty)(
              this->_spGameConfigStore._Myptr,
              2LL,
              v30);
      v6 = v19;
      if ( v19 < 0 )
      {
        v20 = 469;
        goto LABEL_38;
      }
    }
    goto LABEL_10;
  }
  v20 = 461;
LABEL_38:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v20,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    v19);
  ReleaseSRWLockShared(&this->_lock.m_srwLock);
LABEL_16:
  if ( v27.m_shouldRun )
  {
    v27.m_shouldRun = 0;
    pfUseExperimental[0] = 0;
    v15 = v27.m_exitFunctor.__this;
    IsGameManager::EvaluateUseExperimentalKGL((IsGameManager *)v27.m_exitFunctor.__this, pfUseExperimental, v11);
    BroadcastDVRTraceProvider::KGLLoaded<unsigned long &,long &,bool &>(
      (unsigned int *)&v15->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<SttInternal::ISttExperienceManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<SttInternal::ISttExperienceManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<SttInternal::ISttExperienceManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,1,1>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::IImmersiveShellComponent::IUnknown::__vftable
    + 1,
      (HRESULT *)v27.m_exitFunctor.initialPosition,
      pfUseExperimental);
  }
  if ( wszKnownGameListPath._hstring )
    WindowsDeleteString(wszKnownGameListPath._hstring);
  if ( m_lock )
    WindowsDeleteString((HSTRING)m_lock);
  return v6;
}
