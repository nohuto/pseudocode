/*
 * XREFs of ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F1330
 * Callers:
 *     <none>
 * Callees:
 *     DefSubclassProc @ 0x1800B9304 (DefSubclassProc.c)
 *     RemoveWindowSubclass @ 0x1800C4CF4 (RemoveWindowSubclass.c)
 *     _GetProcFromComCtl32 @ 0x1800C5128 (_GetProcFromComCtl32.c)
 *     ?_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z @ 0x1800F22E4 (-_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z.c)
 *     ??0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z @ 0x1800F4700 (--0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_DrawGrip@CAutoComplete@@IEBAHPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180337B3C (-_DrawGrip@CAutoComplete@@IEBAHPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 */

LRESULT __fastcall CAutoComplete::s_GripperWndProc(
        HWND hWnd,
        UINT uMsg,
        HDC wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  __int64 v6; // rbx
  __int64 (__fastcall *v11)(HWND, _QWORD, HDC, LPARAM); // rax
  HWND v13; // rcx
  int v14; // r15d
  HTHEME WindowTheme; // rax
  CAutoComplete *v16; // rcx
  int v17; // esi
  PAINTSTRUCT Paint; // [rsp+30h] [rbp-59h] BYREF
  HWND hWnda; // [rsp+78h] [rbp-11h]
  tagRECT Rect; // [rsp+80h] [rbp-9h] BYREF

  v6 = 0LL;
  if ( !dwRefData )
    return DefSubclassProc(hWnd, uMsg, (WPARAM)wParam, lParam);
  if ( uMsg == 2 )
  {
    RemoveWindowSubclass(hWnd, CAutoComplete::s_GripperWndProc, 0LL);
LABEL_7:
    v11 = (__int64 (__fastcall *)(HWND, _QWORD, HDC, LPARAM))qword_1805EC740;
    if ( qword_1805EC740 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
    {
      GetProcFromComCtl32((FARPROC *)&qword_1805EC740, (const CHAR *)0x19D);
      v11 = (__int64 (__fastcall *)(HWND, _QWORD, HDC, LPARAM))qword_1805EC740;
    }
    if ( v11 )
      return v11(hWnd, uMsg, wParam, lParam);
    return v6;
  }
  if ( uMsg != 15 )
  {
    if ( uMsg == 20 )
      return 1LL;
    if ( uMsg == 132 )
      return -1LL;
    if ( uMsg != 792 )
      goto LABEL_7;
  }
  CPrintClientStruct::CPrintClientStruct(&Paint, hWnd, wParam);
  v13 = *(HWND *)(dwRefData + 1288);
  if ( !v13 || (v14 = 1, !IsWindowVisible(v13)) )
    v14 = 0;
  GetClientRect(hWnd, &Rect);
  WindowTheme = GetWindowTheme(hWnd);
  if ( WindowTheme )
  {
    CAutoComplete::_DrawThemedGrip((CAutoComplete *)dwRefData, Paint.hdc, &Rect, WindowTheme, v14);
  }
  else
  {
    v17 = 0;
    if ( (*(_BYTE *)(dwRefData + 1316) & 1) != 0 )
    {
      v17 = SetMapMode(Paint.hdc, 8);
      SetWindowOrgEx(Paint.hdc, 0, 0, 0LL);
      SetWindowExtEx(Paint.hdc, 1, 1, 0LL);
      SetViewportOrgEx(Paint.hdc, 0, Rect.bottom - Rect.top, 0LL);
      SetViewportExtEx(Paint.hdc, 1, -1, 0LL);
    }
    CAutoComplete::_DrawGrip(v16, Paint.hdc, &Rect, v14);
    if ( v17 )
    {
      SetViewportOrgEx(Paint.hdc, 0, 0, 0LL);
      SetViewportExtEx(Paint.hdc, 1, 1, 0LL);
      SetMapMode(Paint.hdc, v17);
    }
  }
  if ( Paint.fRestore )
    EndPaint(hWnda, &Paint);
  return 1LL;
}
