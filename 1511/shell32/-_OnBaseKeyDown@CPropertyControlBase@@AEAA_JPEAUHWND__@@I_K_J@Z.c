/*
 * XREFs of ?_OnBaseKeyDown@CPropertyControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180469E84
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18046A8F0 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x18046A54C (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 */

LRESULT __fastcall CPropertyControlBase::_OnBaseKeyDown(
        CPropertyControlBase *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v5; // rbp
  SHORT KeyState; // ax

  v5 = 0LL;
  if ( a4 == 9 )
  {
    if ( *((_QWORD *)this + 10) )
    {
      KeyState = GetKeyState(16);
      (*(void (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 10) + 48LL))(*((_QWORD *)this + 10), KeyState >= 0);
    }
  }
  else if ( a4 == 13 || a4 == 32 )
  {
    CPropertyControlBase::_SetDesiredState(this, 4, 4);
  }
  else
  {
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  return v5;
}
