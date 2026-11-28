/*
 * XREFs of ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180140020
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18013FD14 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1802E7F34 (-_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030A70 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180030A70.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800770F4 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x18013DAC0 (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ @ 0x18013FF94 (-_CancelCurrentView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1801402B0 (-_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x180140528 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x180140CBC (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x180141BA4 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18014BA1C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_18014BA1C.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ReportNavigationRestriction @ 0x1802E9040 (ReportNavigationRestriction.c)
 */

__int64 __fastcall CExplorerBrowser::_BrowseToView(CExplorerBrowser *this, const ITEMIDLIST *Src, int a3)
{
  HRESULT v6; // edi
  int ShouldNavigateToFolder; // eax
  void *v8; // rcx
  struct TelemetryCorrelationVectorServiceProvider *v9; // rbx
  int v10; // eax
  int v11; // ecx
  __int64 v12; // rax
  void *v13; // rdx
  __int64 v14; // rcx
  void *v15; // rdi
  int v16; // r14d
  int *v17; // rax
  int v18; // eax
  volatile int *v19; // rdx
  PVOID v21; // rax
  IUnknown *v22; // rcx
  int i; // ebx
  _DWORD *v24; // rax
  int v25; // eax
  int v26; // eax
  PVOID Ptr; // rax
  bool v28; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  int v30; // [rsp+40h] [rbp-20h]
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  struct TelemetryCorrelationVectorServiceProvider *v32; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  if ( *((_DWORD *)this + 110) )
  {
    v6 = -2147024726;
LABEL_37:
    v22 = (IUnknown *)*((_QWORD *)this + 15);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v22,
           (const GUID *const)&SID_NavigationErrorSink,
           &GUID_ea00a428_c4f6_4215_82c1_48e5f175d0d8,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (unsigned int)v6);
    if ( ppvOut )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    if ( *((_QWORD *)this + 58) )
    {
      for ( i = 0; ; ++i )
      {
        v24 = (_DWORD *)*((_QWORD *)this + 58);
        v25 = v24 ? *v24 : 0;
        if ( i >= v25 )
          break;
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 58), i);
        if ( Ptr )
          (*(void (__fastcall **)(PVOID, const ITEMIDLIST *))(*(_QWORD *)Ptr + 48LL))(Ptr, Src);
      }
    }
    return (unsigned int)v6;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemFromIDList(Src, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v6 >= 0 )
  {
    ppvOut = 0LL;
    ShouldNavigateToFolder = NamespaceRestrictionHelper::ShouldNavigateToFolder(
                               (NamespaceRestrictionHelper *)&ppvOut,
                               (struct IShellItem *)ppv,
                               &v28);
    v6 = ShouldNavigateToFolder;
    if ( ShouldNavigateToFolder < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9B9,
        (__int64)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)ShouldNavigateToFolder);
    }
    else if ( !v28 )
    {
      v26 = ReportNavigationRestriction(ppv, *((_QWORD *)this + 34));
      if ( v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x9BD,
          (__int64)"shell\\shell32\\explorerbrowser.cpp",
          (const char *)(unsigned int)v26);
      v6 = -2147024891;
    }
    v8 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v6 >= 0 )
    {
      TelemetryCorrelationVectorServiceProvider::Make(&v32, *((_QWORD *)this + 15));
      v9 = v32;
      v30 = 0;
      if ( v32 )
      {
        v10 = IUnknown_ProfferService((char *)this + 48, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356, (char *)v32 + 32);
        v11 = v30;
        if ( v10 < 0 )
          v11 = 0;
        v30 = v11;
      }
      if ( (int)CExplorerBrowser::_EnsureTrackEvents(this) >= 0 )
      {
        v12 = *((_QWORD *)this + 151);
        v13 = ppv;
        v14 = *(_QWORD *)(v12 + 96);
        *(_DWORD *)(v12 + 116) = 0;
        if ( v14 )
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v14 + 24LL))(v14, v13);
      }
      v15 = ppv;
      *((_DWORD *)this + 110) = 1;
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&ppvOut);
      v6 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)v15 + 24LL))(
             v15,
             *((_QWORD *)this + 49),
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &ppvOut);
      if ( v6 >= 0 )
      {
        if ( *((_QWORD *)this + 58) )
        {
          v16 = 0;
          do
          {
            v17 = (int *)*((_QWORD *)this + 58);
            if ( v17 )
              v18 = *v17;
            else
              v18 = 0;
            if ( v16 >= v18 )
              break;
            v21 = g_pfn_DPA_GetPtr(*((HDPA *)this + 58), v16);
            if ( v21 )
              v6 = (*(__int64 (__fastcall **)(PVOID, const ITEMIDLIST *))(*(_QWORD *)v21 + 24LL))(v21, Src);
            ++v16;
          }
          while ( v6 >= 0 );
        }
        if ( v6 >= 0 )
        {
          v6 = CExplorerBrowser::_TryBrowseToSameView(this, (const struct _ITEMIDLIST_ABSOLUTE *)Src, a3);
          if ( v6 < 0 )
          {
            CExplorerBrowser::_CancelCurrentView(this);
            v6 = CExplorerBrowser::_SwitchView(
                   this,
                   (IUnknown *)ppvOut,
                   (const struct _ITEMIDLIST_ABSOLUTE *)Src,
                   a3,
                   v9);
          }
          *(_QWORD *)((char *)this + 436) = 0LL;
          if ( v6 >= 0 )
            CExplorerBrowser::_NavigateNotifySuccess(this);
        }
      }
      *((_DWORD *)this + 110) = 0;
      if ( v30 )
        IUnknown_ProfferService((char *)this + 48, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356, 0LL);
      Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&ppvOut);
      if ( v9 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v9,
          v19);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( v6 < 0 )
    goto LABEL_37;
  return (unsigned int)v6;
}
