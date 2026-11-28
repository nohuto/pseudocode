/*
 * XREFs of ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18044FA60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::GetDummyBitmap @ 0x180441DEC (_anonymous_namespace_--GetDummyBitmap.c)
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x18044A87C (-_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ.c)
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x18044B238 (-_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ.c)
 *     ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x18044D18C (-_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetIconBitmap@NotesManager@@AEAAXHH@Z @ 0x18044D308 (-_SetIconBitmap@NotesManager@@AEAAXHH@Z.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x18044D3B4 (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x18044E4F0 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall NotesManager::s_TopWndProc(HWND a1, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  volatile signed __int32 *v9; // rbx
  NotesManager *v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  const char *v13; // r9
  int ShouldApplicationRestart; // eax
  volatile int *v16; // rdx
  __int64 v17; // r8
  int started; // eax
  __int64 v19; // rdx
  int DummyBitmap; // eax
  int v21; // esi
  HBITMAP v22; // rbx
  HRESULT v23; // eax
  HWND v24; // rcx
  signed __int32 v25; // eax
  signed __int32 v26; // ett
  HBITMAP hbmp[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  hbmp[1] = (HBITMAP)-2LL;
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v9 = (volatile signed __int32 *)WindowLongPtrW;
  if ( Msg == 129 )
  {
    v10 = (NotesManager *)*lParam;
    if ( !*lParam )
      return DefWindowProcW(a1, Msg, wParam, (LPARAM)lParam);
    SetWindowLongPtrW(a1, 0, *lParam);
    v11 = NotesManager::_SetDefaultIconForThumbnail(v10, a1);
    if ( v11 >= 0 )
      return DefWindowProcW(a1, Msg, wParam, (LPARAM)lParam);
    v12 = 4049LL;
    goto LABEL_27;
  }
  if ( Msg != 1025 )
  {
    switch ( Msg )
    {
      case 0x10u:
        if ( !WindowLongPtrW )
          return DefWindowProcW(a1, Msg, wParam, (LPARAM)lParam);
        ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(0);
        if ( ShouldApplicationRestart < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xFDB,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)ShouldApplicationRestart);
        started = NotesManager::_StartCloseApplication((NotesManager *)v9, v16, v17);
        if ( started >= 0 )
          return 0LL;
        v19 = 4060LL;
        goto LABEL_16;
      case 0x11u:
        if ( WindowLongPtrW )
          *(_BYTE *)(WindowLongPtrW + 227) = 1;
        return DefWindowProcW(a1, Msg, wParam, (LPARAM)lParam);
      case 0x323u:
        if ( !WindowLongPtrW )
          return DefWindowProcW(a1, Msg, wParam, (LPARAM)lParam);
        NotesManager::_SetIconBitmap((NotesManager *)WindowLongPtrW, WORD1(lParam), (unsigned __int16)lParam);
        break;
      case 0x47u:
        if ( !WindowLongPtrW )
          return DefWindowProcW(a1, Msg, wParam, (LPARAM)lParam);
        v11 = NotesManager::_HandleMainWindowPositionChanged((HWND *)WindowLongPtrW);
        if ( v11 >= 0 )
          return DefWindowProcW(a1, Msg, wParam, (LPARAM)lParam);
        v12 = 4074LL;
LABEL_27:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v11);
        return DefWindowProcW(a1, Msg, wParam, (LPARAM)lParam);
      case 0x326u:
        hbmp[0] = 0LL;
        DummyBitmap = anonymous_namespace_::GetDummyBitmap(hbmp);
        v21 = DummyBitmap;
        if ( DummyBitmap < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xFEF,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)DummyBitmap);
        v22 = hbmp[0];
        if ( !v21 )
        {
          v23 = DwmSetIconicLivePreviewBitmap(a1, hbmp[0], 0LL, 1u);
          if ( v23 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xFF2,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v23);
        }
        if ( v22 )
          DeleteObject(v22);
        return 0LL;
      case 0x112u:
        if ( WindowLongPtrW && wParam == 61472 )
        {
          v24 = *(HWND *)(WindowLongPtrW + 176);
          if ( v24 )
            _InterlockedExchange64((volatile __int64 *)(WindowLongPtrW + 216), (__int64)GetLastActivePopup(v24));
          else
            _InterlockedExchange64((volatile __int64 *)(WindowLongPtrW + 216), 0LL);
        }
        return DefWindowProcW(a1, Msg, wParam, (LPARAM)lParam);
      case 0x100u:
        if ( !WindowLongPtrW || wParam != 9 )
          return DefWindowProcW(a1, Msg, wParam, (LPARAM)lParam);
        started = NotesManager::_MoveFocusToLastActiveWindow((RTL_SRWLOCK *)WindowLongPtrW);
        if ( started < 0 )
        {
          v19 = 4097LL;
LABEL_16:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v19,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)started);
        }
        break;
      case 6u:
        if ( !WindowLongPtrW )
          return DefWindowProcW(a1, Msg, wParam, (LPARAM)lParam);
        _m_prefetchw((const void *)(WindowLongPtrW + 208));
        v25 = *(_DWORD *)(WindowLongPtrW + 208);
        do
        {
          v26 = v25;
          v25 = _InterlockedCompareExchange(v9 + 52, v25, v25);
        }
        while ( v26 != v25 );
        if ( !v25 || (_WORD)wParam != 1 || (unsigned int)NotesManager::_MoveFocusToLastActiveWindow((RTL_SRWLOCK *)v9) )
          return DefWindowProcW(a1, Msg, wParam, (LPARAM)lParam);
        break;
      default:
        return DefWindowProcW(a1, Msg, wParam, (LPARAM)lParam);
    }
    return 0LL;
  }
  if ( WindowLongPtrW )
  {
    if ( !DestroyWindow(a1) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xFD6,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v13);
    return 0LL;
  }
  return DefWindowProcW(a1, Msg, wParam, (LPARAM)lParam);
}
