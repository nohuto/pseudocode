/*
 * XREFs of ?_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x180136E34
 * Callers:
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180138490 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     SetWindowSubclass @ 0x1800BDAA0 (SetWindowSubclass.c)
 */

void __fastcall CAutoComplete::_SubClassParent(DWORD_PTR dwRefData, HWND hWnd)
{
  DWORD CurrentThreadId; // esi
  HWND Parent; // rax

  CurrentThreadId = GetCurrentThreadId();
  while ( 1 )
  {
    Parent = GetParent(hWnd);
    hWnd = Parent;
    if ( !Parent )
      break;
    if ( CurrentThreadId == GetWindowThreadProcessId(Parent, 0LL) )
      SetWindowSubclass(hWnd, CAutoComplete::s_ParentWndProc, 0LL, dwRefData);
  }
}
