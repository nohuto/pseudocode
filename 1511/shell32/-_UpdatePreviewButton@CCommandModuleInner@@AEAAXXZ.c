/*
 * XREFs of ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x18009D184
 * Callers:
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z @ 0x18009CE20 (-Notify@CCommandModuleInner@@UEAAJPEBG@Z.c)
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18009CEF4 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z @ 0x18009D3CC (-_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z.c)
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x18009D48C (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800C812C (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800CDE14 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800D0758 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1800DC4C0 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     LoadIconWithScaleDown @ 0x1800DC8B4 (LoadIconWithScaleDown.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x180116D90 (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CCommandModuleInner::_UpdatePreviewButton(IUnknown **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rbx
  bool v4; // dl
  IUnknown *v5; // rcx
  unsigned int v6; // eax
  int cy; // [rsp+30h] [rbp-D0h] BYREF
  HWND v8; // [rsp+38h] [rbp-C8h] BYREF
  HICON phico[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+50h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[200]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = StrToID(L"PreviewButton");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
  if ( Descendent )
  {
    if ( CCommandModuleInner::IsInAppHostedView((CCommandModuleInner *)this) )
      goto LABEL_5;
    *(GUID *)phico = EP_PreviewPane;
    if ( !(unsigned int)CCommandModuleInner::_CanShowPane(
                          (CCommandModuleInner *)this,
                          L"ReadingPaneSizer_Visible",
                          &POLID_NoReadingPane,
                          (struct _GUID *)phico) )
    {
      *(GUID *)phico = EP_DetailsPane;
      if ( (unsigned int)CCommandModuleInner::_CanShowPane(
                           (CCommandModuleInner *)this,
                           L"PreviewPaneSizer_Visible",
                           &POLID_NoPreviewPane,
                           (struct _GUID *)phico) )
      {
        DirectUI::Element::SetVisible(Descendent, 0);
        v4 = 1;
        goto LABEL_6;
      }
LABEL_5:
      DirectUI::Element::SetVisible(Descendent, 0);
      v4 = 0;
LABEL_6:
      DirectUI::Element::SetEnabled(Descendent, v4);
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      return;
    }
    DirectUI::Element::SetVisible(Descendent, 1);
    DirectUI::Element::SetEnabled(Descendent, 1);
    DirectUI::Element::SetLayoutPos(Descendent, 2);
    v5 = this[26];
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v5,
           (const GUID *const)&SID_PerBrowserPropertyBag,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      SHPropertyBag_ReadBOOLDef(ppvOut, L"ReadingPaneSizer_Visible", &v10, 1LL);
      DUI_GetElementRootHWND(Descendent, &v8);
      SHLogicalToPhysicalDPIMetric(v8, 49, &cy);
      if ( LoadIconWithScaleDown(g_hinst, (PCWSTR)(unsigned __int16)((v10 != 0) + 16757), cy, cy, phico) >= 0 )
        DUI_SetElementIcon(Descendent, phico[0], 0LL);
      if ( LoadStringW(g_hinst, (v10 != 0) + 50209, Buffer, 200) )
        DirectUI::Element::SetAccDesc(Descendent, Buffer);
      if ( v10 )
        v6 = DirectUI::Element::GetAccState((DirectUI::Element *)this) | 0x10;
      else
        v6 = DirectUI::Element::GetAccState((DirectUI::Element *)this) & 0xFFFFFFEF;
      DirectUI::Element::SetAccState(Descendent, v6);
    }
    ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>(&ppvOut);
  }
}
