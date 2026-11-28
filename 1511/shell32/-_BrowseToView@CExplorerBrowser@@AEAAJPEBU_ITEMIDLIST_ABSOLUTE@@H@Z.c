/*
 * XREFs of ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18012C9F8
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18012C740 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1803C089C (-_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180126330 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180126330.c)
 *     ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ @ 0x18012C538 (-_CancelCurrentView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18012CC8C (-_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18012CED8 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x18012D4D4 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x18012E100 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18014D08C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_18014D08C.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::_BrowseToView(CExplorerBrowser *this, LPCITEMIDLIST pidl, int a3)
{
  int v3; // r12d
  int v6; // r15d
  struct TelemetryCorrelationVectorServiceProvider *v7; // rbx
  int v8; // eax
  int v9; // ecx
  __int64 v10; // rax
  void *v11; // r15
  __int64 v12; // rsi
  void *v13; // rsi
  int v14; // esi
  _DWORD *v15; // rax
  PVOID v17; // rax
  IUnknown *v18; // rcx
  int i; // edi
  _DWORD *v20; // rax
  int v21; // eax
  PVOID Ptr; // rax
  BOOL v24[2]; // [rsp+38h] [rbp-28h] BYREF
  int v25; // [rsp+40h] [rbp-20h] BYREF
  BOOL v26[2]; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  v3 = a3;
  if ( *((_DWORD *)this + 110) )
  {
    v6 = -2147024726;
    v26[0] = -2147024726;
LABEL_34:
    v18 = (IUnknown *)*((_QWORD *)this + 15);
    ppv = 0LL;
    if ( IUnknown_QueryService(
           v18,
           (const GUID *const)&SID_NavigationErrorSink,
           &GUID_ea00a428_c4f6_4215_82c1_48e5f175d0d8,
           &ppv) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, (unsigned int)v6);
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v6 < 0 && *((_QWORD *)this + 58) )
    {
      for ( i = 0; ; ++i )
      {
        v20 = (_DWORD *)*((_QWORD *)this + 58);
        v21 = v20 ? *v20 : 0;
        if ( i >= v21 )
          break;
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 58), i);
        if ( Ptr )
          (*(void (__fastcall **)(PVOID, LPCITEMIDLIST))(*(_QWORD *)Ptr + 48LL))(Ptr, pidl);
      }
      return v26[0];
    }
    return (unsigned int)v6;
  }
  v26[0] = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v6 = v26[0];
  if ( v26[0] < 0 )
    goto LABEL_34;
  TelemetryCorrelationVectorServiceProvider::Make(v26, *((_QWORD *)this + 15));
  v7 = *(struct TelemetryCorrelationVectorServiceProvider **)v26;
  v25 = 0;
  if ( *(_QWORD *)v26 )
  {
    v8 = IUnknown_ProfferService(
           (char *)this + 48,
           &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
           *(_QWORD *)v26 + 32LL,
           &v25);
    v9 = v25;
    if ( v8 < 0 )
      v9 = 0;
    v25 = v9;
  }
  if ( (int)CExplorerBrowser::_EnsureTrackEvents(this) >= 0 )
  {
    v10 = *((_QWORD *)this + 151);
    v11 = ppv;
    *(_DWORD *)(v10 + 116) = 0;
    v12 = *(_QWORD *)(v10 + 96);
    if ( v12 )
      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v12 + 24LL))(v12, v11);
  }
  v13 = ppv;
  *((_DWORD *)this + 110) = 1;
  v26[0] = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v13 + 24LL))(
             v13,
             *((_QWORD *)this + 49),
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046,
             v24);
  v6 = v26[0];
  if ( v26[0] >= 0 )
  {
    if ( *((_QWORD *)this + 58) )
    {
      v14 = 0;
      do
      {
        v15 = (_DWORD *)*((_QWORD *)this + 58);
        if ( v15 )
          LODWORD(v15) = *v15;
        if ( v14 >= (int)v15 )
          break;
        v17 = g_pfn_DPA_GetPtr(*((HDPA *)this + 58), v14);
        if ( v17 )
          v6 = (*(__int64 (__fastcall **)(PVOID, LPCITEMIDLIST))(*(_QWORD *)v17 + 24LL))(v17, pidl);
        ++v14;
      }
      while ( v6 >= 0 );
      v3 = a3;
      v26[0] = v6;
    }
    if ( v6 >= 0 )
    {
      v26[0] = CExplorerBrowser::_TryBrowseToSameView(this, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, v3);
      v6 = v26[0];
      if ( v26[0] < 0 )
      {
        CExplorerBrowser::_CancelCurrentView(this);
        v6 = CExplorerBrowser::_SwitchView(this, *(IUnknown **)v24, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, v3, v7);
        v26[0] = v6;
      }
      *((_DWORD *)this + 109) = 0;
      *((_DWORD *)this + 110) = 0;
      if ( v6 >= 0 )
        CExplorerBrowser::_NavigateNotifySuccess(this);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v24 + 16LL))(*(_QWORD *)v24);
  }
  *((_DWORD *)this + 110) = 0;
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v25 )
    IUnknown_ProfferService((char *)this + 48, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356, 0LL, &v25);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((volatile signed __int32 *)v7);
  if ( v6 < 0 )
    goto LABEL_34;
  return (unsigned int)v6;
}
