/*
 * XREFs of ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802E0C70
 * Callers:
 *     <none>
 * Callees:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800A1D58 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802E0F48 (-UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_.c)
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x1802E124C (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::InputHostShowing(
        CKeyboardOcclusionMitigation *this,
        HWND__ *hwndTopLevelFocused,
        tagRECT *prc,
        IHM_DISPLAY_MODE eIhmMode)
{
  CKeyboardOcclusionMitigation *v6; // rcx

  CKeyboardOcclusionMitigation::KeyboardState::UpdateKeyboardRect(
    (CKeyboardOcclusionMitigation::KeyboardState *)&this->gap40,
    prc,
    eIhmMode);
  v6 = (CKeyboardOcclusionMitigation *)((char *)this - 48);
  if ( *(_QWORD *)&this->gap40 )
    CKeyboardOcclusionMitigation::_MitigateWindow(v6, hwndTopLevelFocused);
  else
    CKeyboardOcclusionMitigation::_RestoreAllWindows(v6);
  return 0LL;
}
