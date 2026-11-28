/*
 * XREFs of ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x18014AE20
 * Callers:
 *     <none>
 * Callees:
 *     DefSubclassProc @ 0x1800858D0 (DefSubclassProc.c)
 *     RemoveWindowSubclass @ 0x180088484 (RemoveWindowSubclass.c)
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     ?_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z @ 0x180147B54 (-_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z.c)
 *     ??0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z @ 0x18014AF60 (--0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z.c)
 *     ??1CPrintClientStruct@@QEAA@XZ @ 0x18014AFA4 (--1CPrintClientStruct@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_DrawGrip@CAutoComplete@@IEBAHPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1803CA800 (-_DrawGrip@CAutoComplete@@IEBAHPEAUHDC__@@PEBUtagRECT@@H@Z.c)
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
  HDC hdc[10]; // [rsp+30h] [rbp-59h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp-9h] BYREF

  v6 = 0LL;
  if ( !dwRefData )
    return DefSubclassProc(hWnd, uMsg, (WPARAM)wParam, lParam);
  if ( uMsg == 2 )
  {
    RemoveWindowSubclass(hWnd, CAutoComplete::s_GripperWndProc, 0LL);
LABEL_7:
    v11 = (__int64 (__fastcall *)(HWND, _QWORD, HDC, LPARAM))qword_1806BB158;
    if ( qword_1806BB158 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
    {
      GetProcFromComCtl32((__int64 *)&qword_1806BB158, (const CHAR *)0x19D);
      v11 = (__int64 (__fastcall *)(HWND, _QWORD, HDC, LPARAM))qword_1806BB158;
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
  CPrintClientStruct::CPrintClientStruct((LPPAINTSTRUCT)hdc, hWnd, wParam);
  v13 = *(HWND *)(dwRefData + 1288);
  if ( !v13 || (v14 = 1, !IsWindowVisible(v13)) )
    v14 = 0;
  GetClientRect(hWnd, &Rect);
  WindowTheme = GetWindowTheme(hWnd);
  if ( WindowTheme )
  {
    CAutoComplete::_DrawThemedGrip((HWND *)dwRefData, hdc[0], &Rect, WindowTheme, v14);
  }
  else
  {
    v17 = 0;
    if ( (*(_BYTE *)(dwRefData + 1316) & 1) != 0 )
    {
      v17 = SetMapMode(hdc[0], 8);
      SetWindowOrgEx(hdc[0], 0, 0, 0LL);
      SetWindowExtEx(hdc[0], 1, 1, 0LL);
      SetViewportOrgEx(hdc[0], 0, Rect.bottom - Rect.top, 0LL);
      SetViewportExtEx(hdc[0], 1, -1, 0LL);
    }
    CAutoComplete::_DrawGrip(v16, hdc[0], &Rect, v14);
    if ( v17 )
    {
      SetViewportOrgEx(hdc[0], 0, 0, 0LL);
      SetViewportExtEx(hdc[0], 1, 1, 0LL);
      SetMapMode(hdc[0], v17);
    }
  }
  CPrintClientStruct::~CPrintClientStruct((PAINTSTRUCT *)hdc);
  return 1LL;
}
