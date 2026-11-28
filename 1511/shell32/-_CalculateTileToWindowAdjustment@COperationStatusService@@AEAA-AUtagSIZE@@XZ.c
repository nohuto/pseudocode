/*
 * XREFs of ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ @ 0x180363518
 * Callers:
 *     ?_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEAH1@Z @ 0x1803666E0 (-_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEA.c)
 *     ?_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z @ 0x18036925C (-_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

struct tagSIZE __fastcall COperationStatusService::_CalculateTileToWindowAdjustment(
        DirectUI::Element **this,
        _DWORD *a2)
{
  HWND HWND; // rdi
  LONG WindowLongW; // ebx
  LONG v6; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  LONG cy; // ecx
  struct tagSIZE result; // rax
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 0;
  a2[1] = 0;
  HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)this);
  Rect = 0LL;
  WindowLongW = GetWindowLongW(HWND, -20);
  v6 = GetWindowLongW(HWND, -16);
  AdjustWindowRectEx(&Rect, v6, 0, WindowLongW);
  v7 = StrToID(L"eltFooterArea");
  Descendent = DirectUI::Element::FindDescendent(this[29], v7);
  cy = DirectUI::Element::GetDesiredSize(Descendent)->cy;
  result = (struct tagSIZE)a2;
  a2[1] = Rect.bottom + cy - Rect.top;
  *a2 = Rect.right - Rect.left;
  return result;
}
