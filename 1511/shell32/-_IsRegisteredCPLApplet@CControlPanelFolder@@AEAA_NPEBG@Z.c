/*
 * XREFs of ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803A3FB0
 * Callers:
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803A32D0 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803A3D08 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x18006179C (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x1800BCA68 (-SHHasTimeoutElapsed@@YAHKK@Z.c)
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18010872C (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?IsRegisteredCPLApplet@@YA_NPEBGPEBUControlData@@@Z @ 0x1803A3620 (-IsRegisteredCPLApplet@@YA_NPEBGPEBUControlData@@@Z.c)
 */

char __fastcall CControlPanelFolder::_IsRegisteredCPLApplet(CControlPanelFolder *this, const unsigned __int16 *a2)
{
  char v4; // bl
  const struct ControlData *v5; // rdi

  v4 = 0;
  if ( !SHHasTimeoutElapsed(*((_DWORD *)this + 34), 0x7530u) )
  {
    v5 = (CControlPanelFolder *)((char *)this + 144);
    if ( *((_QWORD *)this + 18) )
      return IsRegisteredCPLApplet(a2, v5);
  }
  v5 = (CControlPanelFolder *)((char *)this + 144);
  CPLD_Destroy((CControlPanelFolder *)((char *)this + 144));
  if ( (unsigned int)CPLD_GetModules((CControlPanelFolder *)((char *)this + 144)) )
  {
    *((_DWORD *)this + 34) = GetTickCount();
    return IsRegisteredCPLApplet(a2, v5);
  }
  return v4;
}
