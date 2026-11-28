/*
 * XREFs of ?_OnBaseSetFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z @ 0x180420F50
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180421520 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1804211D4 (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 */

void __fastcall CPropertyControlBase::_OnBaseSetFocus(CPropertyControlBase *this, HWND a2, HWND a3)
{
  if ( (*((_BYTE *)this + 144) & 2) == 0 && !*((_DWORD *)this + 25) )
  {
    CPropertyControlBase::_SetDesiredState(this, 12, 12);
    if ( !IsChild(a2, a3) && a3 != *((HWND *)this + 15) )
      IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), (char *)this + 64, 1LL);
  }
}
