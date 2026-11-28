/*
 * XREFs of ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802BB418
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x180087CA4 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802B855C (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x18007131C (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800AAA60 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800ABDA4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180126330 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180126330.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x18014CD28 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@@Z @ 0x18014CFD0 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_ea_18014CFD0.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18014D08C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_18014D08C.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802A82C4 (-ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBas.c)
 *     ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1802B0850 (-StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802B2048 (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1802B3EA8 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B435C (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 */

__int64 __fastcall CDefView::_SearchOnTextFilter(struct IUnknown *this)
{
  IUnknown *v2; // rdx
  char *v3; // rbx
  struct FileExplorerTelemetry *v4; // rax
  IUnknown *lpVtbl; // rdx
  int v6; // eax
  CWRLObjectWithGITSite *v7; // rbx
  int v8; // esi
  int v9; // eax
  wil::TraceLoggingProvider *v10; // rax
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-E0h]
  LPVOID pv[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v15; // [rsp+40h] [rbp-C0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v16[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v17[40]; // [rsp+60h] [rbp-A0h] BYREF

  if ( this )
    v2 = this + 25;
  else
    v2 = 0LL;
  TelemetryCorrelationVectorServiceProvider::Make((volatile signed __int32 **)v16, v2);
  v3 = *TelemetryCorrelationVectorServiceProvider::Increment((char **)pv, (__int64 *)v16);
  v4 = FileExplorerTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v17,
    *((_QWORD *)v4 + 1),
    (__int64)"DefViewSearchNavigate");
  v17[0] = &FileExplorerTelemetry::DefViewSearchNavigate::`vftable';
  FileExplorerTelemetry::DefViewSearchNavigate::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::DefViewSearchNavigate *)v17,
    v3);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  lpVtbl = (IUnknown *)this[91].lpVtbl;
  LODWORD(v13) = this[139].lpVtbl;
  v15 = *(_OWORD *)&this[52].lpVtbl;
  v6 = CDefView::_CreateSearchOnAnyFolder((__int64)this, lpVtbl, &v15, (__int64)&PKEY_Null, v13, pv);
  v7 = v16[0];
  v8 = v6;
  if ( v6 >= 0 )
  {
    v8 = CDefView::_AddTextFilterToLocation((CDefView *)this, (const ITEMIDLIST *)pv[0], (const ITEMIDLIST *)v16);
    if ( v8 >= 0 )
    {
      v9 = CDefView::_BrowseToIDList((IUnknown **)this, v16[0], 524544);
      LODWORD(this[109].lpVtbl) = 1;
      v8 = v9;
      if ( v9 >= 0 )
      {
        TelemetryCorrelationVectorServiceProvider::ChainSite((struct IUnknown **)&v15, v7, this + 25);
        v10 = FileExplorerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v10) )
        {
          FileExplorerTelemetry::Instance();
          FileExplorerTelemetry::ActionSourceWithIDList_(v11, 0x25u, v15, (const ITEMIDLIST *)v16[0]);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v15);
      }
      CoTaskMemFree(v16[0]);
    }
    CoTaskMemFree(pv[0]);
  }
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v17, v8);
  v17[0] = &FileExplorerTelemetry::DefViewSearchNavigate::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v17);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v17);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((volatile signed __int32 *)v7);
  return (unsigned int)v8;
}
