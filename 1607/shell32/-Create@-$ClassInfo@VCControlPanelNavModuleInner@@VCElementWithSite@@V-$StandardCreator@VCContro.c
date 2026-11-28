/*
 * XREFs of ?Create@?$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelNavModuleInner@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1800847C8
 * Callers:
 *     ?Register@?$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelNavModuleInner@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800846D0 (-Register@-$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V-$StandardCreator@VCCont.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$HDelete@V?$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelNavModuleInner@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelNavModuleInner@@@DirectUI@@@0@@Z @ 0x18008468C (--$HDelete@V-$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V-$StandardCreator@VCCo.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CControlPanelNavModuleInner,CElementWithSite,DirectUI::StandardCreator<CControlPanelNavModuleInner>>::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        DirectUI::ClassInfoBase **a6)
{
  DirectUI::ClassInfoBase *v6; // rax
  DirectUI::ClassInfoBase *v7; // rbx
  int v8; // edi

  *a6 = 0LL;
  v6 = (DirectUI::ClassInfoBase *)DirectUI::HAllocAndZero((DirectUI *)0x10);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::ClassInfoBase::ClassInfoBase(v6);
    *(_QWORD *)v7 = &DirectUI::ClassInfo<CControlPanelNavModuleInner,CElementWithSite,DirectUI::StandardCreator<CControlPanelNavModuleInner>>::`vftable';
    v8 = DirectUI::ClassInfoBase::Initialize(v7, (HINSTANCE)&_ImageBase, L"ControlPanelNavPaneInner", 0, 0LL, 0);
    if ( v8 < 0 )
      DirectUI::HDelete<DirectUI::ClassInfo<CControlPanelNavModuleInner,CElementWithSite,DirectUI::StandardCreator<CControlPanelNavModuleInner>>>(v7);
    else
      *a6 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
