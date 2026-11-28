/*
 * XREFs of ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x18044D49C
 * Callers:
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x18044B5E8 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x18044D720 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x180440068 (--0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z.c)
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x180444700 (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 *     ?_GetChromeOffsets@NotesManager@@CAJAEBUViewInfo@1@PEAUtagRECT@@@Z @ 0x1804493B0 (-_GetChromeOffsets@NotesManager@@CAJAEBUViewInfo@1@PEAUtagRECT@@@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x18044EE74 (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_SetViewSizeAndPosition(
        __int64 a1,
        const struct ViewInfo **a2,
        __int64 a3,
        __int64 a4)
{
  int ChromeOffsets; // eax
  unsigned int LastError; // esi
  int updated; // eax
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // rdx
  const char *v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v18; // [rsp+28h] [rbp-39h] BYREF
  HWND hWnd; // [rsp+30h] [rbp-31h] BYREF
  int v20[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v21; // [rsp+48h] [rbp-19h]
  __int64 v22; // [rsp+50h] [rbp-11h] BYREF
  int v23; // [rsp+58h] [rbp-9h]
  int v24; // [rsp+5Ch] [rbp-5h]
  tagRECT v25; // [rsp+60h] [rbp-1h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+Fh] BYREF
  struct tagRECT v27; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v21 = -2LL;
  *(_QWORD *)v20 = a3;
  v22 = a4;
  v23 = a3 + a4;
  v24 = HIDWORD(a4) + HIDWORD(a3);
  ChromeOffsets = NotesManager::_GetChromeOffsets(*a2, &v27);
  LastError = ChromeOffsets;
  if ( ChromeOffsets >= 0 )
  {
    HIDWORD(v22) += v27.top;
    updated = NotesManager::_UpdateViewMinimumSize(*a2);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x737,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)updated);
    v18 = 0LL;
    v10 = *((_QWORD *)*a2 + 3);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v18);
    LastError = v11;
    if ( v11 < 0 )
    {
      v12 = 1852LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_25:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      return LastError;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v18 + 24LL))(v18, &hWnd);
    LastError = v11;
    if ( v11 < 0 )
    {
      v12 = 1855LL;
      goto LABEL_9;
    }
    if ( !GetClientRect(hWnd, &Rect) )
    {
      v14 = 1858LL;
LABEL_17:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v14,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v13);
      goto LABEL_25;
    }
    if ( !GetWindowRect(hWnd, &v25) )
    {
      v14 = 1861LL;
      goto LABEL_17;
    }
    SetLastError(0);
    if ( !MapWindowPoints(0LL, hWnd, (LPPOINT)&v25, 2u) && GetLastError() )
    {
      v14 = 1867LL;
      goto LABEL_17;
    }
    LODWORD(v22) = Rect.left - v25.left + v22;
    HIDWORD(v22) += Rect.top - v25.top;
    v23 += Rect.left - v25.left;
    v24 += Rect.top - v25.top;
    NotesManager::MinNoteHeightHack::MinNoteHeightHack((NotesManager::MinNoteHeightHack *)v20, *a2, &v27, v20[1]);
    v15 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)*a2 + 3) + 64LL))(*((_QWORD *)*a2 + 3), &v22);
    LastError = v15;
    if ( v15 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*a2 + 3) + 96LL))(*((_QWORD *)*a2 + 3));
      LastError = v15;
      if ( v15 >= 0 )
      {
        *((_QWORD *)*a2 + 5) = a4;
        *((_QWORD *)*a2 + 4) = a3;
        LastError = 0;
        goto LABEL_24;
      }
      v16 = 1876LL;
    }
    else
    {
      v16 = 1875LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v15);
LABEL_24:
    NotesManager::MinNoteHeightHack::ResetIfNeeded((const struct ViewInfo **)v20);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x733,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)ChromeOffsets);
  return LastError;
}
