/*
 * XREFs of ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x18013A888
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800DBE00 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800D632C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x180119BCC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x18013AB9C (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandModuleInner::_RefreshButtons(CCommandModuleInner *this)
{
  CCommandModuleInner *v3; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h] BYREF

  if ( !*((_DWORD *)this + 62) )
  {
    *((_DWORD *)this + 90) = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CommandModule_SelectionChange_Start);
    v4 = 0;
    v3 = this;
    DirectUI::Element::StartDefer(this, &v4);
    SafeRelease<IPropertyBag>((CCallbackPropertyBag **)(*((_QWORD *)this + 35) + 40LL));
    CCommandModuleInner::_CreateButtons(this);
    DirectUI::Element::RemoveLocalValue(
      this,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
    DirectUI::Element::RemoveLocalValue(
      this,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v3);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CommandModule_SelectionChange_Stop);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v3);
  }
  return 0LL;
}
