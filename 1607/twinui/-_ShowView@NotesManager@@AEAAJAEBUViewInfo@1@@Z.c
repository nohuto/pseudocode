/*
 * XREFs of ?_ShowView@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x18044DDB0
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_N@Z @ 0x18044D7B8 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_N@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044DFD8 (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::IsFirstWindowAbove @ 0x180442B54 (_anonymous_namespace_--IsFirstWindowAbove.c)
 *     _anonymous_namespace_::SetOwnerForWindowIfNeeded @ 0x18044506C (_anonymous_namespace_--SetOwnerForWindowIfNeeded.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_ShowView(NotesManager *this, const struct ViewInfo *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  LONG_PTR v8; // rdx
  int v9; // eax
  const char *v10; // r9
  const char *v11; // r9
  int v12; // eax
  int v13; // edi
  char v14; // si
  int v15; // eax
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  char v19; // [rsp+88h] [rbp+38h] BYREF
  HWND hWnd; // [rsp+90h] [rbp+40h] BYREF
  __int64 v21; // [rsp+98h] [rbp+48h] BYREF

  v21 = 0LL;
  v4 = *((_QWORD *)a2 + 3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v21);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 3272LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_28;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v21 + 24LL))(v21, &hWnd);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 3275LL;
    goto LABEL_23;
  }
  v8 = *((_QWORD *)this + 22);
  if ( v8 )
  {
    v19 = 0;
    v9 = anonymous_namespace_::SetOwnerForWindowIfNeeded(hWnd, v8, &v19);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCD0,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v9);
    if ( v19 )
    {
      v19 = 0;
      if ( !(unsigned int)anonymous_namespace_::IsFirstWindowAbove(hWnd, *((HWND *)this + 22), &v19)
        && !v19
        && !SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x13u) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xCD8,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v10);
      }
      if ( !SetForegroundWindow(hWnd) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xCDA,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v11);
    }
  }
  v12 = DwmpBeginTransitionRequest(4LL);
  v13 = v12;
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xCDE,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v12);
  if ( v13 )
  {
    v14 = 0;
  }
  else
  {
    v14 = 1;
    v15 = DwmpTransitionWindow(hWnd, 25LL);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCE2,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v15);
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a2 + 3) + 40LL))(*((_QWORD *)a2 + 3), 0LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 3301LL;
    goto LABEL_23;
  }
  if ( v14 )
  {
    v16 = DwmpEndTransitionRequest(4LL);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCE8,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v16);
  }
  v6 = 0;
LABEL_28:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
  return v6;
}
