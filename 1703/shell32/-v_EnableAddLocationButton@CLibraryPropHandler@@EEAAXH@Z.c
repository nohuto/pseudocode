/*
 * XREFs of ?v_EnableAddLocationButton@CLibraryPropHandler@@EEAAXH@Z @ 0x1804610B0
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045F538 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CLibraryPropHandler::v_EnableAddLocationButton(HWND *this, BOOL a2)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(this[53], 34659);
  EnableWindow(DlgItem, a2);
}
