/*
 * XREFs of ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x180116C40
 * Callers:
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z @ 0x180116A80 (-Notify@CCommandModuleInner@@UEAAJPEBG@Z.c)
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180116FD8 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180086194 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     LoadIconWithScaleDown @ 0x180087B90 (LoadIconWithScaleDown.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x18010FC10 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 *     ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z @ 0x180116EB0 (-_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z.c)
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x180117998 (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x18011FDDC (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18012350C (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CCommandModuleInner::_UpdatePreviewButton(IUnknown **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rbx
  IUnknown *v4; // rcx
  HRESULT BOOL; // eax
  BOOL v6; // ecx
  unsigned int v7; // eax
  bool v8; // dl
  int cy[2]; // [rsp+38h] [rbp-D0h] BYREF
  HWND phico[3]; // [rsp+40h] [rbp-C8h] BYREF
  BOOL value[2]; // [rsp+58h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR Buffer[200]; // [rsp+68h] [rbp-A0h] BYREF

  v2 = StrToID(L"PreviewButton");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
  if ( !Descendent )
    return;
  if ( CCommandModuleInner::IsInAppHostedView((CCommandModuleInner *)this) )
    goto LABEL_17;
  *(GUID *)&phico[1] = EP_PreviewPane;
  if ( !CCommandModuleInner::_CanShowPane(
          (CCommandModuleInner *)this,
          L"ReadingPaneSizer_Visible",
          &POLID_NoReadingPane,
          (struct _GUID *)&phico[1]) )
  {
    *(GUID *)&phico[1] = EP_DetailsPane;
    if ( CCommandModuleInner::_CanShowPane(
           (CCommandModuleInner *)this,
           L"PreviewPaneSizer_Visible",
           &POLID_NoPreviewPane,
           (struct _GUID *)&phico[1]) )
    {
      DirectUI::Element::SetVisible(Descendent, 0);
      v8 = 1;
      goto LABEL_18;
    }
LABEL_17:
    DirectUI::Element::SetVisible(Descendent, 0);
    v8 = 0;
LABEL_18:
    DirectUI::Element::SetEnabled(Descendent, v8);
    DirectUI::Element::SetLayoutPos(Descendent, -3);
    return;
  }
  DirectUI::Element::SetVisible(Descendent, 1);
  DirectUI::Element::SetEnabled(Descendent, 1);
  DirectUI::Element::SetLayoutPos(Descendent, 2);
  v4 = this[26];
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v4,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    BOOL = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", value);
    v6 = value[0];
    if ( BOOL < 0 )
      v6 = 1;
    value[0] = v6;
    DUI_GetElementRootHWND(Descendent, phico);
    SHLogicalToPhysicalDPIMetric(phico[0], 49, cy);
    if ( LoadIconWithScaleDown(g_hinst, (PCWSTR)(unsigned __int16)(value[0] + 16757), cy[0], cy[0], (HICON *)&phico[1]) >= 0 )
      DUI_SetElementIcon(Descendent, (HICON)phico[1], 0);
    if ( LoadStringW(g_hinst, value[0] + 50209, Buffer, 200) )
      DirectUI::Element::SetAccDesc(Descendent, Buffer);
    if ( value[0] )
      v7 = DirectUI::Element::GetAccState((DirectUI::Element *)this) | 0x10;
    else
      v7 = DirectUI::Element::GetAccState((DirectUI::Element *)this) & 0xFFFFFFEF;
    DirectUI::Element::SetAccState(Descendent, v7);
  }
  ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>((CCallbackPropertyBag **)&ppvOut);
}
