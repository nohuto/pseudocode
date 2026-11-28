/*
 * XREFs of ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800E7608
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800C2400 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18008E4CC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA90C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800E7934 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandModuleInner::_RefreshButtons(CCommandModuleInner *this)
{
  __int64 v2; // rcx
  CCommandModuleInner *v4; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-20h] BYREF

  if ( !*((_DWORD *)this + 62) )
  {
    *((_DWORD *)this + 90) = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(this, &Shell32_CommandModule_SelectionChange_Start);
    v5 = 0;
    v4 = this;
    DirectUI::Element::StartDefer(this, &v5);
    SafeRelease<IPropertyBag>((CCallbackPropertyBag **)(*((_QWORD *)this + 35) + 40LL));
    CCommandModuleInner::_CreateButtons(this);
    DirectUI::Element::RemoveLocalValue(
      this,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
    DirectUI::Element::RemoveLocalValue(
      this,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v4);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v2, &Shell32_CommandModule_SelectionChange_Stop);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v4);
  }
  return 0LL;
}
