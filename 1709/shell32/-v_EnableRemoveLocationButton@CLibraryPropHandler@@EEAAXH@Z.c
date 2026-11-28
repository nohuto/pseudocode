/*
 * XREFs of ?v_EnableRemoveLocationButton@CLibraryPropHandler@@EEAAXH@Z @ 0x180463910
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x180192D10 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180461FE0 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CLibraryPropHandler::v_EnableRemoveLocationButton(HWND *this, BOOL a2)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(this[53], 34660);
  EnableWindow(DlgItem, a2);
}
