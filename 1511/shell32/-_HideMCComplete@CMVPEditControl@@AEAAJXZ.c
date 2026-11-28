/*
 * XREFs of ?_HideMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18039C574
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18039ABE4 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 *     ?_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18039D1DC (-_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18039DA14 (-_OnMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18039F854 (-_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMVPEditControl::_HideMCComplete(CMVPEditControl *this)
{
  __int64 v1; // rsi
  unsigned int v2; // ebx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 57);
  v2 = 0;
  if ( v1 )
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v1 + 48LL))(*((_QWORD *)this + 57), 0LL);
  v4 = (void *)*((_QWORD *)this + 58);
  *((_DWORD *)this + 118) = 0;
  CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 82);
  *((_QWORD *)this + 58) = 0LL;
  CoTaskMemFree(v5);
  v6 = (void *)*((_QWORD *)this + 81);
  *((_QWORD *)this + 82) = 0LL;
  CoTaskMemFree(v6);
  *((_QWORD *)this + 81) = 0LL;
  result = v2;
  *((_BYTE *)this + 704) &= ~0x40u;
  *((_DWORD *)this + 171) = 0;
  *((_DWORD *)this + 170) = 0;
  return result;
}
