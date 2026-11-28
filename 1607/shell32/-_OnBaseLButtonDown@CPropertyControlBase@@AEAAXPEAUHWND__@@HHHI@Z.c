/*
 * XREFs of ?_OnBaseLButtonDown@CPropertyControlBase@@AEAAXPEAUHWND__@@HHHI@Z @ 0x180420C5C
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180421520 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1804211D4 (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 */

void __fastcall CPropertyControlBase::_OnBaseLButtonDown(CPropertyControlBase *this, HWND a2)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  GetClientRect(a2, &Rect);
  if ( (*((_BYTE *)this + 144) & 2) == 0 )
    CPropertyControlBase::_SetDesiredState(this, 14, 14);
}
