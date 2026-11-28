/*
 * XREFs of ?InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802E0C50
 * Callers:
 *     <none>
 * Callees:
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x1802E124C (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::InputHostHiding(
        CKeyboardOcclusionMitigation *this,
        HWND__ *hwndTopLevelFocused,
        IHM_DISPLAY_MODE eIhmMode)
{
  *(_QWORD *)&this->gap40 = 0LL;
  LODWORD(this->_displacedWindows._celemCapacity) = eIhmMode;
  CKeyboardOcclusionMitigation::_RestoreAllWindows((CKeyboardOcclusionMitigation *)((char *)this - 48));
  return 0LL;
}
