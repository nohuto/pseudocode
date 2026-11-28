/*
 * XREFs of ?s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18044F890
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x1804418AC (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 *     ?GetDC@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUWindowDC@wil@@@Z$1?Close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@$0A@$$T@details@wil@@@details@wil@@@1@PEAUHWND__@@@Z @ 0x180441DAC (-GetDC@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AXUWindowDC@wi.c)
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall NotesManager::s_NotesBackgroundWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // r15
  __int64 v9; // rbx
  LONG_PTR v10; // rbp
  int BackgroundWindowColorInfo; // eax
  HBRUSH SolidBrush; // rdi
  HDC v13; // rsi
  const char *v15; // r9
  HWND v16; // rcx
  COLORREF color[2]; // [rsp+20h] [rbp-78h] BYREF
  HDC hDC[3]; // [rsp+28h] [rbp-70h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  hDC[2] = (HDC)-2LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  switch ( Msg )
  {
    case 0x81u:
      v10 = *lParam;
      if ( *lParam )
      {
        SetWindowLongPtrW(hWnd, 0, *lParam);
        *(_QWORD *)(v10 + 168) = hWnd;
      }
      goto LABEL_19;
    case 0x14u:
      if ( !GetClientRect(hWnd, &Rect) )
        goto LABEL_19;
      wil::GetDC(hDC, hWnd);
      BackgroundWindowColorInfo = anonymous_namespace_::GetBackgroundWindowColorInfo((int *)color);
      if ( BackgroundWindowColorInfo < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD91,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)BackgroundWindowColorInfo);
      SolidBrush = CreateSolidBrush(color[0]);
      *(_QWORD *)color = SolidBrush;
      v13 = hDC[0];
      FillRect(hDC[0], &Rect, SolidBrush);
      if ( SolidBrush )
        DeleteObject(SolidBrush);
      if ( v13 )
        ReleaseDC((HWND)hDC[1], v13);
      return 1LL;
    case 2u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      goto LABEL_22;
    case 0x401u:
      if ( !DestroyWindow(hWnd) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xDA0,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v15);
      return 0LL;
    default:
LABEL_19:
      if ( WindowLongPtrW )
      {
        if ( Msg == 16 )
          return v9;
        v16 = *(HWND *)(WindowLongPtrW + 168);
        return DefWindowProcW(v16, Msg, wParam, (LPARAM)lParam);
      }
LABEL_22:
      v16 = hWnd;
      return DefWindowProcW(v16, Msg, wParam, (LPARAM)lParam);
  }
}
