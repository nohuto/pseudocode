/*
 * XREFs of ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x180067D84
 * Callers:
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z @ 0x180067A90 (-Notify@CCommandModuleInner@@UEAAJPEBG@Z.c)
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180067B4C (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180021464 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     LoadIconWithScaleDown @ 0x180064314 (LoadIconWithScaleDown.c)
 *     ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z @ 0x180067FDC (-_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z.c)
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x180068098 (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x18008CF50 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x180094728 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CCommandModuleInner::_UpdatePreviewButton(IUnknown **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rbx
  bool v4; // dl
  IUnknown *v5; // rcx
  HRESULT BOOL; // eax
  BOOL v7; // ecx
  unsigned int v8; // eax
  int cy[2]; // [rsp+38h] [rbp-D0h] BYREF
  HWND phico[3]; // [rsp+40h] [rbp-C8h] BYREF
  BOOL value[2]; // [rsp+58h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR Buffer[200]; // [rsp+68h] [rbp-A0h] BYREF

  v2 = StrToID(L"PreviewButton");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
  if ( Descendent )
  {
    if ( CCommandModuleInner::IsInAppHostedView((CCommandModuleInner *)this) )
      goto LABEL_5;
    *(GUID *)&phico[1] = EP_PreviewPane;
    if ( !(unsigned int)CCommandModuleInner::_CanShowPane(
                          (CCommandModuleInner *)this,
                          L"ReadingPaneSizer_Visible",
                          &POLID_NoReadingPane,
                          (struct _GUID *)&phico[1]) )
    {
      *(GUID *)&phico[1] = EP_DetailsPane;
      if ( (unsigned int)CCommandModuleInner::_CanShowPane(
                           (CCommandModuleInner *)this,
                           L"PreviewPaneSizer_Visible",
                           &POLID_NoPreviewPane,
                           (struct _GUID *)&phico[1]) )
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
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      BOOL = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", value);
      v7 = value[0];
      if ( BOOL < 0 )
        v7 = 1;
      value[0] = v7;
      DUI_GetElementRootHWND(Descendent, phico);
      SHLogicalToPhysicalDPIMetric(phico[0], 49, cy);
      if ( LoadIconWithScaleDown(g_hinst, (PCWSTR)(value[0] + 16757LL), cy[0], cy[0], (HICON *)&phico[1]) >= 0 )
        DUI_SetElementIcon(Descendent, phico[1], 0LL);
      if ( LoadStringW(g_hinst, value[0] + 50209, Buffer, 200) )
        DirectUI::Element::SetAccDesc(Descendent, Buffer);
      if ( value[0] )
        v8 = DirectUI::Element::GetAccState((DirectUI::Element *)this) | 0x10;
      else
        v8 = DirectUI::Element::GetAccState((DirectUI::Element *)this) & 0xFFFFFFEF;
      DirectUI::Element::SetAccState(Descendent, v8);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
}
