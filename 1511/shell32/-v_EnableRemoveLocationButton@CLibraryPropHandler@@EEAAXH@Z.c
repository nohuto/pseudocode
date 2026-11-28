/*
 * XREFs of ?v_EnableRemoveLocationButton@CLibraryPropHandler@@EEAAXH@Z @ 0x1804DC590
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804DA6F4 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1804DAF80 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CLibraryPropHandler::v_EnableRemoveLocationButton(HWND *this, BOOL a2)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(this[53], 34660);
  EnableWindow(DlgItem, a2);
}
