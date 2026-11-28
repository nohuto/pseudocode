/*
 * XREFs of ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1800D8FB4
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800D91B4 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800D9D60 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 * Callees:
 *     ?GetPropertyBag@CExplorerBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800D90B0 (-GetPropertyBag@CExplorerBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x1800D98D8 (-_SaveTopView@CExplorerBrowser@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CExplorerBrowser::_PersistViewState(CExplorerBrowser *this, struct IShellView *a2)
{
  IPropertyBag *propBag; // [rsp+20h] [rbp-28h] BYREF
  DWORD value[2]; // [rsp+28h] [rbp-20h] BYREF

  if ( a2 )
  {
    if ( *((char *)this + 288) >= 0 )
    {
      CExplorerBrowser::_SaveTopView(this);
      ((void (__fastcall *)(struct IShellView *))a2->lpVtbl->SaveViewState)(a2);
      if ( *((_QWORD *)this + 59) )
      {
        if ( CExplorerBrowser::GetPropertyBag(
               (CExplorerBrowser *)((char *)this + 136),
               5u,
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               (void **)&propBag) >= 0 )
        {
          if ( ((int (__fastcall *)(struct IShellView *, DWORD *))a2->lpVtbl->GetCurrentInfo)(a2, value) >= 0 )
          {
            PSPropertyBag_WriteDWORD(propBag, L"Mode", value[0]);
            PSPropertyBag_WriteDWORD(propBag, L"FFlags", value[1] & 0x10000001);
          }
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
        }
      }
    }
  }
}
