/*
 * XREFs of ?_OnLibraryChanged@CLibraryPropHandler@@AEAAXXZ @ 0x1804DB3BC
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804DA6F4 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_OnLibraryChanged@CLibraryPropHandler@@EEAAXXZ @ 0x1804DC830 (-v_OnLibraryChanged@CLibraryPropHandler@@EEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CLibraryPropHandler::_OnLibraryChanged(CLibraryPropHandler *this)
{
  HWND v1; // rbx
  HWND Parent; // rax

  v1 = (HWND)*((_QWORD *)this + 53);
  Parent = GetParent(v1);
  SendMessageW(Parent, 0x468u, (WPARAM)v1, 0LL);
}
