/*
 * XREFs of ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x180147524
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180147D28 (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x18014855C (-_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x180088484 (RemoveWindowSubclass.c)
 */

void __fastcall CAutoComplete::_UnSubClassParent(CAutoComplete *this, HWND a2)
{
  DWORD CurrentThreadId; // edi
  HWND Parent; // rax

  CurrentThreadId = GetCurrentThreadId();
  while ( 1 )
  {
    Parent = GetParent(a2);
    a2 = Parent;
    if ( !Parent )
      break;
    if ( CurrentThreadId == GetWindowThreadProcessId(Parent, 0LL) )
      RemoveWindowSubclass(a2, CAutoComplete::s_ParentWndProc, 0LL);
  }
}
