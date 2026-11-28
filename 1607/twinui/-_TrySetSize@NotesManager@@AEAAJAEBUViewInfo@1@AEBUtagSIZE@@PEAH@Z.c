/*
 * XREFs of ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x18044EAF8
 * Callers:
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x180447360 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x18044AD18 (-_HandleViewPendingWork@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x180440068 (--0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z.c)
 *     _anonymous_namespace_::GetNoteMinSize @ 0x1804421D8 (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::IsWindowRightToLeft @ 0x180442DBC (_anonymous_namespace_--IsWindowRightToLeft.c)
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x180444700 (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x18044EE74 (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_TrySetSize(
        NotesManager *this,
        const struct ViewInfo *a2,
        const struct tagSIZE *a3,
        int *a4)
{
  int updated; // eax
  unsigned __int64 NoteMinSize; // rax
  LONG cx; // r15d
  unsigned __int64 v10; // rbx
  __int64 v11; // rdi
  HRESULT WindowAttribute; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // r9
  int IsWindowRightToLeft; // eax
  int v17; // edi
  LONG v18; // eax
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rdx
  bool v23; // [rsp+20h] [rbp-59h] BYREF
  __int64 v24; // [rsp+28h] [rbp-51h] BYREF
  HWND hWnd; // [rsp+30h] [rbp-49h] BYREF
  const struct ViewInfo *v26[3]; // [rsp+38h] [rbp-41h] BYREF
  LONG v27; // [rsp+50h] [rbp-29h] BYREF
  int v28; // [rsp+54h] [rbp-25h]
  LONG v29; // [rsp+58h] [rbp-21h]
  int v30; // [rsp+5Ch] [rbp-1Dh]
  LONG pvAttribute; // [rsp+60h] [rbp-19h] BYREF
  int v32; // [rsp+64h] [rbp-15h]
  struct tagRECT v33; // [rsp+70h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v26[2] = (const struct ViewInfo *)-2LL;
  if ( a4 )
    *a4 = 0;
  updated = NotesManager::_UpdateViewMinimumSize(a2);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10A5,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)updated);
  NoteMinSize = anonymous_namespace_::GetNoteMinSize(*((_QWORD *)a2 + 2));
  cx = NoteMinSize;
  if ( a3->cx > (int)NoteMinSize )
    cx = a3->cx;
  v10 = HIDWORD(NoteMinSize);
  if ( a3->cy > SHIDWORD(NoteMinSize) )
    LODWORD(v10) = a3->cy;
  v24 = 0LL;
  v11 = *((_QWORD *)a2 + 3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
  WindowAttribute = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v24);
  v13 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    v14 = 4270LL;
LABEL_27:
    v15 = (unsigned int)WindowAttribute;
    goto LABEL_28;
  }
  WindowAttribute = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v24 + 24LL))(v24, &hWnd);
  v13 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    v14 = 4273LL;
    goto LABEL_27;
  }
  if ( GetWindowRect(hWnd, &Rect) )
  {
    WindowAttribute = (*(__int64 (__fastcall **)(_QWORD, LONG *))(**((_QWORD **)a2 + 3) + 56LL))(
                        *((_QWORD *)a2 + 3),
                        &v27);
    v13 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v14 = 4279LL;
      goto LABEL_27;
    }
    WindowAttribute = DwmGetWindowAttribute(hWnd, 9u, &pvAttribute, 0x10u);
    v13 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v14 = 4282LL;
      goto LABEL_27;
    }
    v23 = 0;
    IsWindowRightToLeft = anonymous_namespace_::IsWindowRightToLeft(*((_QWORD *)a2 + 2), &v23);
    v17 = IsWindowRightToLeft;
    if ( IsWindowRightToLeft < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10BD,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)IsWindowRightToLeft);
    if ( v17 || !v23 )
    {
      v18 = pvAttribute;
      v19 = v32;
    }
    else
    {
      v18 = pvAttribute + v29 - v27 - cx;
      v19 = v32 + v30 - v28 - v10;
    }
    v28 = v19;
    v27 = v18;
    v29 = cx + v18;
    v30 = v19 + v10;
    WindowAttribute = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v24 + 120LL))(v24, &v33);
    v13 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v14 = 4302LL;
      goto LABEL_27;
    }
    v28 += v33.top;
    NotesManager::MinNoteHeightHack::MinNoteHeightHack((NotesManager::MinNoteHeightHack *)v26, a2, &v33, v10);
    v20 = (*(__int64 (__fastcall **)(_QWORD, LONG *))(**((_QWORD **)a2 + 3) + 64LL))(*((_QWORD *)a2 + 3), &v27);
    v13 = v20;
    if ( v20 >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 3) + 96LL))(*((_QWORD *)a2 + 3));
      v13 = v20;
      if ( v20 >= 0 )
      {
        NotesManager::MinNoteHeightHack::ResetIfNeeded(v26);
        if ( a4 )
          *a4 = 1;
        v13 = 0;
        goto LABEL_37;
      }
      v21 = 4310LL;
    }
    else
    {
      v21 = 4309LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v20);
LABEL_37:
    NotesManager::MinNoteHeightHack::ResetIfNeeded(v26);
    goto LABEL_38;
  }
  v13 = -2147467259;
  v15 = 2147500037LL;
  v14 = 4276LL;
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v15);
LABEL_38:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
  return v13;
}
