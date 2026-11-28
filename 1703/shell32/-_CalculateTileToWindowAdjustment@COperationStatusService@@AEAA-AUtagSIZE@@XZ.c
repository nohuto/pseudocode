/*
 * XREFs of ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ @ 0x1802AADC8
 * Callers:
 *     ?_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEAH1@Z @ 0x1802ADDAC (-_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEA.c)
 *     ?_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z @ 0x1802B0870 (-_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B4744 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

struct tagSIZE __fastcall COperationStatusService::_CalculateTileToWindowAdjustment(
        DirectUI::Element **this,
        struct tagSIZE a2)
{
  HWND HWND; // rdi
  LONG WindowLongW; // ebx
  LONG v6; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  LONG cy; // ecx
  struct tagSIZE result; // rax
  UINT dpi; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-30h] BYREF

  **(_QWORD **)&a2 = 0LL;
  HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)this);
  SHComputeDPI(HWND, (int *)&dpi, 0LL);
  *(_QWORD *)&Rect.left = 0LL;
  *(_QWORD *)&Rect.right = 0LL;
  WindowLongW = GetWindowLongW(HWND, -20);
  v6 = GetWindowLongW(HWND, -16);
  AdjustWindowRectExForDpi(&Rect, v6, 0, WindowLongW, dpi);
  v7 = StrToID(L"eltFooterArea");
  Descendent = DirectUI::Element::FindDescendent(this[29], v7);
  cy = DirectUI::Element::GetDesiredSize(Descendent)->cy;
  result = a2;
  *(_DWORD *)(*(_QWORD *)&a2 + 4LL) = Rect.bottom + cy - Rect.top;
  *(_DWORD *)a2.cx = Rect.right - Rect.left;
  return result;
}
