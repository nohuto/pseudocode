/*
 * XREFs of ?_OnMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18039DA14
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18039E3C4 (-_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CanShowMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18039A644 (-_CanShowMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_EnsureMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18039B1E4 (-_EnsureMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_HideMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18039C574 (-_HideMCComplete@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::_OnMCComplete(CMVPEditControl *this)
{
  char v2; // bp
  char v3; // al
  bool v4; // bp
  int CanShowMCComplete; // ebx
  __int64 v6; // rax
  __int64 result; // rax

  v2 = *((_BYTE *)this + 704);
  v3 = v2 | 2;
  v4 = (v2 & 2) != 0;
  *((_BYTE *)this + 704) = v3;
  CanShowMCComplete = CMVPEditControl::_CanShowMCComplete(this);
  if ( !CanShowMCComplete )
  {
    if ( *((_QWORD *)this + 82) )
    {
      CanShowMCComplete = CMVPEditControl::_EnsureMCComplete((HWND *)this);
      if ( CanShowMCComplete < 0 )
        goto LABEL_5;
      CanShowMCComplete = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 57) + 32LL))(
                            *((_QWORD *)this + 57),
                            *((_QWORD *)this + 82));
      CoTaskMemFree(*((LPVOID *)this + 81));
      v6 = *((_QWORD *)this + 82);
      *((_QWORD *)this + 82) = 0LL;
      *((_DWORD *)this + 118) = 0;
      *((_BYTE *)this + 704) &= ~0x40u;
      *((_DWORD *)this + 171) = 0;
      *((_DWORD *)this + 170) = 0;
      *((_QWORD *)this + 81) = v6;
      if ( CanShowMCComplete < 0 )
LABEL_5:
        CMVPEditControl::_HideMCComplete(this);
    }
  }
  *((_BYTE *)this + 704) &= ~2u;
  result = (unsigned int)CanShowMCComplete;
  *((_BYTE *)this + 704) |= 2 * v4;
  return result;
}
