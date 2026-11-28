/*
 * XREFs of ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x18044833C
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJXZ @ 0x180442F00 (-MoveIntoPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044BEB8 (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Wi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::ExcludeFromLivePreview @ 0x180441680 (_anonymous_namespace_--ExcludeFromLivePreview.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall NotesManager::_CreateMainWindow(NotesManager *this)
{
  _WORD *v2; // rax
  HRESULT v3; // eax
  unsigned int LastError; // ebx
  __int64 v5; // rdx
  void *v6; // rbx
  HWND WindowInBand; // rax
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r9
  HRESULT v14; // eax
  void *v15; // rbx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rdi
  HWND v19; // rcx
  __int64 v21; // [rsp+70h] [rbp-59h] BYREF
  __int64 v22; // [rsp+78h] [rbp-51h]
  __int64 v23; // [rsp+80h] [rbp-49h]
  __int64 v24; // [rsp+88h] [rbp-41h] BYREF
  char v25; // [rsp+90h] [rbp-39h]
  __int64 v26; // [rsp+98h] [rbp-31h]
  WNDCLASSEXW v27; // [rsp+A0h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]
  void *pvAttribute; // [rsp+130h] [rbp+67h] BYREF
  RTL_SRWLOCK *v30; // [rsp+138h] [rbp+6Fh] BYREF
  void *v31; // [rsp+140h] [rbp+77h] BYREF
  void *v32; // [rsp+148h] [rbp+7Fh] BYREF

  v26 = -2LL;
  v27.cbSize = 80;
  memset_0(&v27.style, 0, 0x4CuLL);
  v27.style = 3;
  v27.hInstance = (HINSTANCE)&_ImageBase;
  v27.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v27.lpfnWndProc = (WNDPROC)NotesManager::s_TopWndProc;
  v27.lpszClassName = (LPCWSTR)L"Modern_Sticky_Top_Window";
  v27.cbWndExtra = 8;
  RegisterClassExW(&v27);
  pvAttribute = this;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v24, &pvAttribute);
  v2 = (_WORD *)*((_QWORD *)this + 50);
  if ( !v2 || !*v2 )
    goto LABEL_14;
  pvAttribute = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pvAttribute);
  v3 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         *((PCWSTR *)this + 50),
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &pvAttribute);
  LastError = v3;
  if ( v3 >= 0 )
  {
    v6 = pvAttribute;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    v3 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v6 + 40LL))(v6, 0LL, &v21);
    LastError = v3;
    if ( v3 < 0 )
    {
      v5 = 3927LL;
      goto LABEL_7;
    }
    CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v30, (RTL_SRWLOCK *)this + 39);
    if ( !*((_BYTE *)this + 226) )
    {
      WindowInBand = (HWND)CreateWindowInBandEx(524320LL, L"Modern_Sticky_Top_Window", v21, 2148139008LL);
      *((_QWORD *)this + 22) = WindowInBand;
      if ( !WindowInBand )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xF6D,
                      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                      v8);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v30);
        goto LABEL_11;
      }
      SetPropW(WindowInBand, L"Microsoft.Windows.ShellManagedWindowAsNormalWindow", HANDLE_FLAG_INHERIT);
      *((_BYTE *)this + 226) = 1;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v30);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pvAttribute);
LABEL_14:
    v9 = *((_QWORD *)this + 22);
    if ( v9 )
    {
      v10 = *((_QWORD *)this + 57);
      if ( v10 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, v9, 0LL);
        LastError = v11;
        if ( v11 < 0 )
        {
          v12 = 3960LL;
LABEL_26:
          v13 = (unsigned int)v11;
          goto LABEL_27;
        }
      }
      LODWORD(pvAttribute) = 1;
      LODWORD(v30) = 1;
      if ( !ChangeWindowMessageFilterEx(*((HWND *)this + 22), 0x323u, 1u, 0LL) )
      {
        LastError = -2147467259;
        v13 = 2147500037LL;
        v12 = 3967LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)v13);
        goto LABEL_37;
      }
      v11 = DwmSetWindowAttribute(*((HWND *)this + 22), 7u, &pvAttribute, 4u);
      LastError = v11;
      if ( v11 < 0 )
      {
        v12 = 3972LL;
        goto LABEL_26;
      }
      v11 = DwmSetWindowAttribute(*((HWND *)this + 22), 0xAu, &v30, 4u);
      LastError = v11;
      if ( v11 < 0 )
      {
        v12 = 3977LL;
        goto LABEL_26;
      }
      v11 = anonymous_namespace_::ExcludeFromLivePreview(*((HWND *)this + 22));
      LastError = v11;
      if ( v11 < 0 )
      {
        v12 = 3979LL;
        goto LABEL_26;
      }
      v31 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      v14 = SHGetPropertyStoreForWindow(*((HWND *)this + 22), &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v31);
      LastError = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF8F,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v14);
LABEL_34:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        goto LABEL_37;
      }
      v15 = v31;
      v32 = v31;
      if ( v31 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 8LL))(v31);
      v16 = *((_QWORD *)this + 50);
      LOWORD(v21) = 31;
      v22 = v16;
      v17 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v15 + 48LL))(
              v15,
              &PKEY_AppUserModel_ID,
              &v21);
      LastError = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF94,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        goto LABEL_34;
      }
      v25 = 0;
      ShowWindow(*((HWND *)this + 22), 4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    }
    LastError = 0;
    goto LABEL_37;
  }
  v5 = 3924LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v3);
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pvAttribute);
LABEL_37:
  if ( v25 )
  {
    v25 = 0;
    v18 = v24;
    v19 = *(HWND *)(v24 + 176);
    if ( v19 )
    {
      DestroyWindow(v19);
      *(_QWORD *)(v18 + 176) = 0LL;
    }
  }
  return LastError;
}
