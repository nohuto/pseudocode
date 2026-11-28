/*
 * XREFs of ?Initialize@CStartSizingFrame@@QEAAJPEAVCSingleViewShellExperience@@PEAUIStartSizingFrameCallback@@@Z @ 0x1800412B0
 * Callers:
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x1800FB4A4 (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateMaximumSizes@CStartSizingFrame@@AEAAJXZ @ 0x180189CB8 (-UpdateMaximumSizes@CStartSizingFrame@@AEAAJXZ.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall CStartSizingFrame::Initialize(
        CStartSizingFrame *this,
        struct CSingleViewShellExperience *a2,
        struct IStartSizingFrameCallback *a3)
{
  HBRUSH StockObject; // rax
  HWND WindowInBand; // rax
  const char *v6; // r9
  HWND v7; // rbx
  int updated; // eax
  unsigned int v9; // ebx
  WNDCLASSEXW v11; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  int pvAttribute; // [rsp+D8h] [rbp+67h] BYREF

  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 3) = a3;
  memset_0(&v11, 0, sizeof(v11));
  v11.cbSize = 80;
  v11.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
  v11.hInstance = (HINSTANCE)&_ImageBase;
  v11.style = 3;
  v11.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v11.lpszClassName = (LPCWSTR)L"StartMenuSizingFrame";
  StockObject = (HBRUSH)GetStockObject(5);
  v11.cbWndExtra = 8;
  v11.hbrBackground = StockObject;
  RegisterClassExW(&v11);
  WindowInBand = (HWND)CreateWindowInBandEx(0x200000LL, L"StartMenuSizingFrame", 0LL, 0x80000000LL);
  v7 = WindowInBand;
  if ( !WindowInBand )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4D,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
             v6);
  pvAttribute = 1;
  DwmSetWindowAttribute(WindowInBand, 0xDu, &pvAttribute, 4u);
  SetPropW(v7, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT);
  ShowWindow(v7, 4);
  updated = CStartSizingFrame::UpdateMaximumSizes(this);
  v9 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
      (const char *)(unsigned int)updated,
      0);
    return v9;
  }
  else
  {
    *((_BYTE *)this + 206) = 1;
    return 0LL;
  }
}
