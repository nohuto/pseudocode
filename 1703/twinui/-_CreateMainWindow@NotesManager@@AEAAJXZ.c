/*
 * XREFs of ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x18035DB64
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x180347F80 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180362B5C (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@CreateMainWindow@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180341F54 (--$Start@$$V@CreateMainWindow@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     ??1CreateMainWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344138 (--1CreateMainWindow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::ExcludeFromLivePreview @ 0x180345C70 (_anonymous_namespace_--ExcludeFromLivePreview.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall NotesManager::_CreateMainWindow(NotesManager *this, __int64 a2, bool a3)
{
  wchar_t *pszStringData; // rax
  int v5; // eax
  unsigned int LastError; // edi
  unsigned int v7; // edx
  IPropertyStore *ptr; // rbx
  HWND__ *WindowInBand; // rax
  const char *v10; // r9
  HWND__ *m_hMainWnd; // rdx
  IPrivilegedPresentationOperations *v12; // rcx
  HRESULT v13; // eax
  unsigned int v14; // edx
  int v15; // eax
  wchar_t *v16; // rbx
  wchar_t *v17; // rax
  HRESULT v18; // eax
  HRESULT v19; // edx
  __int64 v20; // rbx
  HWND v21; // rcx
  wil::PropertyStoreHelper propStore; // [rsp+78h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> sppsWindow; // [rsp+80h] [rbp-88h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppName; // [rsp+88h] [rbp-80h] BYREF
  __int64 fForceIconic; // [rsp+A0h] [rbp-68h]
  wil::details::ScopeExitFn<<lambda_08875429ece7a4c81d054497a1f19db6> > cleanupMainWindow; // [rsp+A8h] [rbp-60h] BYREF
  char v28; // [rsp+B8h] [rbp-50h]
  __int64 v29; // [rsp+C0h] [rbp-48h]
  WNDCLASSEXW v30; // [rsp+C8h] [rbp-40h] BYREF
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> v31; // [rsp+118h] [rbp+10h] BYREF
  void *retaddr; // [rsp+290h] [rbp+188h]

  v29 = -2LL;
  NotesManagerTraceLogging::CreateMainWindow::Start<>((NotesManagerTraceLogging::CreateMainWindow *)&v31, a2, a3);
  v30.cbSize = 80;
  memset_0(&v30.style, 0, 0x4CuLL);
  v30.style = 3;
  v30.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  v30.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v30.lpfnWndProc = NotesManager::s_TopWndProc;
  v30.lpszClassName = L"Modern_Sticky_Top_Window";
  v30.cbWndExtra = 8;
  RegisterClassExW(&v30);
  sppsWindow.ptr_ = (IPropertyStore *)this;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&cleanupMainWindow.m_shouldRun,
    (SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> *)&sppsWindow);
  pszStringData = this->m_applicationName._pszStringData;
  if ( !pszStringData || !*pszStringData )
    goto LABEL_17;
  propStore.m_propStore.ptr_ = 0LL;
  spszAppName._cchStringData = 0LL;
  spszAppName._cchStringDataCapacity = 0LL;
  fForceIconic = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propStore);
  v5 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         this->m_applicationName._pszStringData,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&propStore.m_propStore.ptr_);
  LastError = v5;
  if ( v5 >= 0 )
  {
    ptr = propStore.m_propStore.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppName._cchStringData);
    spszAppName._cchStringDataCapacity = -1LL;
    fForceIconic = -1LL;
    v5 = ptr->GetValue(ptr, 0LL, (tagPROPVARIANT *)&spszAppName._cchStringData);
    LastError = v5;
    if ( v5 < 0 )
    {
      v7 = 4663;
      goto LABEL_7;
    }
    sppsWindow.ptr_ = (IPropertyStore *)&this->m_onTopWndCreated;
    AcquireSRWLockExclusive(&this->m_onTopWndCreated.m_SRWLock);
    if ( !this->m_isTopWndCreated )
    {
      WindowInBand = (HWND__ *)CreateWindowInBandEx(
                                 524320LL,
                                 L"Modern_Sticky_Top_Window",
                                 spszAppName._cchStringData,
                                 2148139008LL,
                                 0,
                                 0,
                                 1,
                                 1,
                                 0LL,
                                 0LL,
                                 &CLSID_OpenControlPanel,
                                 this,
                                 1,
                                 1);
      this->m_hMainWnd = WindowInBand;
      if ( !WindowInBand )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      0x124Du,
                      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                      v10);
        if ( this != (NotesManager *)-312LL )
          ReleaseSRWLockExclusive(&this->m_onTopWndCreated.m_SRWLock);
        goto LABEL_12;
      }
      SetPropW(WindowInBand, L"Microsoft.Windows.ShellManagedWindowAsNormalWindow", HANDLE_FLAG_INHERIT);
      this->m_isTopWndCreated = 1;
    }
    if ( this != (NotesManager *)-312LL )
      ReleaseSRWLockExclusive(&this->m_onTopWndCreated.m_SRWLock);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppName._cchStringData);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propStore);
LABEL_17:
    m_hMainWnd = this->m_hMainWnd;
    if ( m_hMainWnd )
    {
      v12 = this->m_privilegedPresentationOperations.ptr_;
      if ( v12 )
      {
        v13 = v12->SetShellCloak(v12, m_hMainWnd, SSC_UNCLOAK);
        LastError = v13;
        if ( v13 < 0 )
        {
          v14 = 4696;
LABEL_29:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v14,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v13);
          goto LABEL_37;
        }
      }
      LODWORD(cleanupMainWindow.m_exitFunctor.__this) = 1;
      LODWORD(propStore.m_propStore.ptr_) = 1;
      if ( !ChangeWindowMessageFilterEx(this->m_hMainWnd, 0x323u, 1u, 0LL) )
      {
        LastError = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x125Fu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          -2147467259);
        goto LABEL_37;
      }
      v13 = DwmSetWindowAttribute(this->m_hMainWnd, 7u, &cleanupMainWindow, 4u);
      LastError = v13;
      if ( v13 < 0 )
      {
        v14 = 4708;
        goto LABEL_29;
      }
      v13 = DwmSetWindowAttribute(this->m_hMainWnd, 0xAu, &propStore, 4u);
      LastError = v13;
      if ( v13 < 0 )
      {
        v14 = 4713;
        goto LABEL_29;
      }
      v13 = anonymous_namespace_::ExcludeFromLivePreview(this->m_hMainWnd);
      LastError = v13;
      if ( v13 < 0 )
      {
        v14 = 4715;
        goto LABEL_29;
      }
      spszAppName._pszStringData = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszAppName);
      v15 = SHGetPropertyStoreForWindow(
              this->m_hMainWnd,
              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              (void **)&spszAppName._pszStringData);
      LastError = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x126Fu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v15);
LABEL_34:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszAppName);
        goto LABEL_37;
      }
      v16 = spszAppName._pszStringData;
      sppsWindow.ptr_ = (IPropertyStore *)spszAppName._pszStringData;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&sppsWindow);
      v17 = this->m_applicationName._pszStringData;
      LOWORD(spszAppName._cchStringData) = 31;
      spszAppName._cchStringDataCapacity = (unsigned __int64)v17;
      v18 = (*(__int64 (__fastcall **)(wchar_t *, _tagpropertykey *, unsigned __int64 *))(*(_QWORD *)v16 + 48LL))(
              v16,
              &PKEY_AppUserModel_ID,
              &spszAppName._cchStringData);
      LastError = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1274u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sppsWindow);
        goto LABEL_34;
      }
      v28 = 0;
      ShowWindow(this->m_hMainWnd, 4);
      wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v31, v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sppsWindow);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszAppName);
    }
    LastError = 0;
    goto LABEL_37;
  }
  v7 = 4660;
LABEL_7:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v5);
LABEL_12:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppName._cchStringData);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propStore);
LABEL_37:
  if ( v28 )
  {
    v28 = 0;
    v20 = *(_QWORD *)&cleanupMainWindow.m_shouldRun;
    v21 = *(HWND *)(*(_QWORD *)&cleanupMainWindow.m_shouldRun + 176LL);
    if ( v21 )
    {
      DestroyWindow(v21);
      *(_QWORD *)(v20 + 176) = 0LL;
    }
  }
  NotesManagerTraceLogging::CreateMainWindow::~CreateMainWindow((NotesManagerTraceLogging::CreateMainWindow *)&v31);
  return LastError;
}
