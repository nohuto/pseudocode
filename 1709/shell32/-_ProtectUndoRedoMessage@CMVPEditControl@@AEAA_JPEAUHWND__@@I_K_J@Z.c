/*
 * XREFs of ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CA964
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x1802C71D0 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x1802C964C (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800844D4 (DefSubclassProc.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1802CB76C (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ @ 0x1802CB9A8 (-_UpdateSnapshots@CMVPEditControl@@AEAAJXZ.c)
 */

LRESULT __fastcall CMVPEditControl::_ProtectUndoRedoMessage(
        CMVPEditControl *this,
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  LRESULT v6; // rbx
  char v7; // cl
  LRESULT result; // rax

  *((_BYTE *)this + 704) |= 2u;
  v6 = DefSubclassProc(hWnd, uMsg, wParam, lParam);
  CMVPEditControl::_UpdateCurrentText(this);
  CMVPEditControl::_UpdateSnapshots(this);
  v7 = *((_BYTE *)this + 704);
  result = v6;
  *((_DWORD *)this + 155) = 0;
  *((_DWORD *)this + 154) = 0;
  *((_BYTE *)this + 704) = v7 & 0xFC | 1;
  return result;
}
