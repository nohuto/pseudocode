/*
 * XREFs of ?IsGhostWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180037440
 * Callers:
 *     ?GetRootOwner@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@_N@Z @ 0x180037394 (-GetRootOwner@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CApplicationManagerUtility::IsGhostWindow(HWND hWnd, HWND a2)
{
  if ( (dword_180787AD4 & 1) == 0 )
  {
    dword_180787AD4 |= 1u;
    word_180787AD8 = GetClassInfoW(0LL, L"Ghost", &WndClass);
  }
  return (unsigned __int16)GetClassLongW(hWnd, -32) == (unsigned __int16)word_180787AD8;
}
