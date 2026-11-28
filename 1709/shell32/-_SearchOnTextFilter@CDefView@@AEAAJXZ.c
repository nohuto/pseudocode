/*
 * XREFs of ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1801D5CEC
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800565B8 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1801D2B70 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007D380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x180088980 (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x1800AB6A0 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AC9D4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800ACAF0 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800ACB34 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800FC804 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801BD658 (--$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_IT.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x1801BF370 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1801C97C0 (-StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801C98B0 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1801CB59C (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1801CD2EC (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801CD800 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 */

__int64 __fastcall CDefView::_SearchOnTextFilter(CDefView *this)
{
  IUnknown *v2; // r14
  struct _ITEMIDLIST_ABSOLUTE *v3; // rdi
  char *v4; // rbx
  IUnknown *v5; // rdx
  int SearchOnAnyFolder; // ebx
  int v7; // eax
  __int64 v9; // [rsp+28h] [rbp-E0h]
  char *v10; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  CSafeServiceSite *v12; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v13[3]; // [rsp+50h] [rbp-B8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v14[2]; // [rsp+68h] [rbp-A0h] BYREF
  volatile signed __int32 *v15[40]; // [rsp+78h] [rbp-90h] BYREF

  v2 = (IUnknown *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
  TelemetryCorrelationVectorServiceProvider::Make((__int64 *)v14, v2);
  v3 = v14[0];
  v4 = 0LL;
  v10 = 0LL;
  if ( v14[0] )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,0,std::nullptr_t>>::reset(
      (void **)&v10,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((struct _ITEMIDLIST_ABSOLUTE *)((char *)v3 + 48), &v10);
    v4 = v10;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"DefViewSearchNavigate");
  v15[0] = (volatile signed __int32 *)&FileExplorerTelemetry::DefViewSearchNavigate::`vftable';
  FileExplorerTelemetry::DefViewSearchNavigate::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::DefViewSearchNavigate *)v15,
    v4);
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = (IUnknown *)*((_QWORD *)this + 91);
  LODWORD(v9) = *((_DWORD *)this + 278);
  *(_OWORD *)&v13[1] = *((_OWORD *)this + 26);
  SearchOnAnyFolder = CDefView::_CreateSearchOnAnyFolder((__int64)this, v5, &v13[1], (__int64)&PKEY_Null, v9, v14);
  if ( SearchOnAnyFolder >= 0 )
  {
    SearchOnAnyFolder = CDefView::_AddTextFilterToLocation(this, (const ITEMIDLIST *)v14[0], (const ITEMIDLIST *)&pv);
    if ( SearchOnAnyFolder >= 0 )
    {
      v7 = CDefView::_BrowseToIDList((IUnknown **)this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, 524544);
      *((_DWORD *)this + 218) = 1;
      SearchOnAnyFolder = v7;
      if ( v7 >= 0 )
      {
        TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)&v12, v3, v2);
        v13[1] = v12;
        LODWORD(v10) = 37;
        FileExplorerTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
          (unsigned int *)&v10,
          &v13[1],
          &pv);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
      }
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v14[0]);
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v15,
    SearchOnAnyFolder);
  v15[0] = (volatile signed __int32 *)&FileExplorerTelemetry::DefViewSearchNavigate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v15);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v15);
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v3);
  return (unsigned int)SearchOnAnyFolder;
}
