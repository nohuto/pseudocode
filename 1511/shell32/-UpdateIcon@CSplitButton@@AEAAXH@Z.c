/*
 * XREFs of ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x180140A60
 * Callers:
 *     ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z @ 0x180140AFC (-_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateIconImageList @ 0x1800BDE00 (SHCreateIconImageList.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800C812C (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800CDE14 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1800DC4C0 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CSplitButton::UpdateIcon(CSplitButton *this, unsigned int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rsi
  int v6; // [rsp+20h] [rbp-38h] BYREF
  HWND v7; // [rsp+28h] [rbp-30h] BYREF
  void *v8; // [rsp+30h] [rbp-28h] BYREF

  if ( FindAtomW(L"ActionButtonIcon") )
  {
    v4 = StrToID(L"ActionButtonIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( Descendent )
  {
    if ( a2 == -1 )
    {
      DirectUI::Element::SetWidth(Descendent, 0);
    }
    else
    {
      DUI_GetElementRootHWND(Descendent, &v7);
      SHLogicalToPhysicalDPIMetric(v7, 0x31u, &v6);
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
      if ( (int)SHCreateIconImageList(v6, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &v8) >= 0
        && (*(int (__fastcall **)(void *, _QWORD, _QWORD, HWND *))(*(_QWORD *)v8 + 80LL))(v8, a2, 0LL, &v7) >= 0 )
      {
        DUI_SetElementIcon(Descendent, (HICON)v7, 0);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
    }
  }
}
