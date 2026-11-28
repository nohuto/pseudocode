/*
 * XREFs of ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1803E70F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18010AA3C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1803E739C (-UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_.c)
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x1803E76AC (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::InputHostShowing(__int64 a1, HWND a2, __int64 a3, unsigned int a4)
{
  CKeyboardOcclusionMitigation *v6; // rcx

  CKeyboardOcclusionMitigation::KeyboardState::UpdateKeyboardRect(a1 + 64, a3, a4);
  v6 = (CKeyboardOcclusionMitigation *)(a1 - 48);
  if ( *(_QWORD *)(a1 + 64) )
    CKeyboardOcclusionMitigation::_MitigateWindow(v6, a2);
  else
    CKeyboardOcclusionMitigation::_RestoreAllWindows(v6);
  return 0LL;
}
