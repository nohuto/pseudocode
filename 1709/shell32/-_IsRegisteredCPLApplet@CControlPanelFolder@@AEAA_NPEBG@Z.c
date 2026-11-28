/*
 * XREFs of ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x18033DB64
 * Callers:
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18017D230 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18033D7A8 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x180093ACC (-SHHasTimeoutElapsed@@YAHKK@Z.c)
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18009BC88 (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x1800E18A0 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?IsRegisteredCPLApplet@@YA_NPEBGPEBUControlData@@@Z @ 0x18033D188 (-IsRegisteredCPLApplet@@YA_NPEBGPEBUControlData@@@Z.c)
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
