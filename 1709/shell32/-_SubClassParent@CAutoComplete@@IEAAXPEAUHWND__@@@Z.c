/*
 * XREFs of ?_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800F2258
 * Callers:
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F36CC (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     SetWindowSubclass @ 0x180062F20 (SetWindowSubclass.c)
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
