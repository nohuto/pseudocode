/*
 * XREFs of ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z @ 0x180040D80
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180040818 (-_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1800408B0 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180040E94 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::Notify(DirectUI::Element **this, const unsigned __int16 *a2)
{
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( StrCmpICW(a2, L"SearchText") )
  {
    if ( !StrCmpICW(a2, L"ControlPanelNavLinks")
      && *((_DWORD *)this + 10) == 2
      && IUnknown_QueryService(
           (IUnknown *)*(this - 1),
           (const GUID *const)&SID_PerLayoutPropertyBag,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      if ( PSPropertyBag_ReadUnknown(
             (IPropertyBag *)ppvOut,
             L"ControlPanelNavLinks",
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppv) >= 0 )
      {
        CControlPanelNavModuleInner::_UpdateAppletModeLinks(this - 27, (struct CControlPanelNavLinks *)ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else if ( (int)CControlPanelNavModuleInner::_GetIsSearchResults((CControlPanelNavModuleInner *)(this - 27)) >= 0
         && this[11] )
  {
    CControlPanelNavModuleInner::_ShowElementsForMode((CControlPanelNavModuleInner *)(this - 27));
  }
  return 0LL;
}
