/*
 * XREFs of ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18042E268
 * Callers:
 *     ?OnDoDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18042CBB0 (-OnDoDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnItemClick@CProperTreeHost@@UEAAJPEAUIShellItem@@KK@Z @ 0x18042D0C0 (-OnItemClick@CProperTreeHost@@UEAAJPEAUIShellItem@@KK@Z.c)
 *     ?OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z @ 0x18042D0F0 (-OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030A70 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180030A70.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x180051EE8 (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ShouldNavPaneShowLibraries @ 0x18008B900 (ShouldNavPaneShowLibraries.c)
 *     ShouldNavPaneShowAllFolders @ 0x18008B970 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x18008B9D0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x180092588 (-SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800F6E88 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1800FF5EC (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_1800FF5EC.c)
 *     ?UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x180110A70 (-UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x180139774 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@@Z @ 0x18014C780 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_ea_18014C780.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18015E5C4 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18015E604 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18015E6AC (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18015E7E4 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18027E678 (-ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetry.c)
 *     IsDelegateRegId @ 0x1802A2124 (IsDelegateRegId.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@AEBU_GUID@@@Z @ 0x1803AD3E4 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_1803AD3E4.c)
 *     ??$GetInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAJ@Z @ 0x18042B7CC (--$GetInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagproper.c)
 *     ??$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AEAW4ShowAllFoldersState@2@AEAW4ShowLibrariesState@2@AEAW4ExpandToOpenFolderState@2@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@FileExplorerTelemetry@@SAX$$QEAW4FavoritesState@0@AEAW4ShowAllFoldersState@0@AEAW4ShowLibrariesState@0@AEAW4ExpandToOpenFolderState@0@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@Z @ 0x18042B8EC (--$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AEAW4ShowAllFoldersState@2@AEAW4ShowLib.c)
 *     ?SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z @ 0x18042D878 (-SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z.c)
 *     ?StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x18042D9E4 (-StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?_SqmDirectParentMoveOperation@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x18042E5F4 (-_SqmDirectParentMoveOperation@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z.c)
 *     SHGetTargetFolderItem @ 0x1804F1FE8 (SHGetTargetFolderItem.c)
 */

__int64 __fastcall CProperTreeHost::_NavigateTo(CProperTreeHost *this, struct IShellItem *a2)
{
  char *v4; // rbx
  bool v5; // si
  CProperTreeHost *v6; // rcx
  int updated; // eax
  struct IShellItem *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // edi
  int v12; // eax
  wil::TraceLoggingProvider *v13; // rax
  __int64 v14; // rcx
  LPITEMIDLIST v15; // rcx
  volatile int *v16; // rdx
  bool v18[4]; // [rsp+40h] [rbp-C0h] BYREF
  LONG v19; // [rsp+44h] [rbp-BCh] BYREF
  DWORD dwAttrb[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v22; // [rsp+60h] [rbp-A0h] BYREF
  int v23; // [rsp+70h] [rbp-90h]
  struct IShellItem *v24; // [rsp+80h] [rbp-80h] BYREF
  BOOL v25; // [rsp+88h] [rbp-78h] BYREF
  void *ppvOut; // [rsp+90h] [rbp-70h] BYREF
  LPITEMIDLIST ppidl; // [rsp+98h] [rbp-68h] BYREF
  __int64 v28[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v29[40]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v24, *((IUnknown **)this + 55));
  v4 = *TelemetryCorrelationVectorServiceProvider::Increment((char **)pv, (__int64 *)&v24);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v29,
    (__int64)"ProperTreeHostNavigate");
  v29[0] = &FileExplorerTelemetry::ProperTreeHostNavigate::`vftable';
  FileExplorerTelemetry::ProperTreeHostNavigate::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::ProperTreeHostNavigate *)v29,
    v4);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  pv[0] = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)pv);
  v28[0] = 0LL;
  v5 = 0;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(v28, a2, 8u) >= 0 )
  {
    updated = CProperTreeHost::UpdateShellItemAppContext(v6, a2);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4FB,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)updated);
    v23 = 1717;
    v22 = PKEY_Volume_BitLockerProtection;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetInt32<_tagpropertykey>(v28, &v22, &v19) >= 0 )
      v5 = v19 == 6;
  }
  v8 = v24;
  TelemetryCorrelationVectorServiceProvider::ChainSite(
    (__int64 *)dwAttrb,
    (CWRLObjectWithGITSite *)v24,
    *((struct IUnknown **)this + 55));
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, BOOL *))a2->lpVtbl->GetAttributes)(a2, 536936448LL, &v25) < 0
    || (v25 & 0x20010000) == 0
    || v5 )
  {
    v12 = SHInvokeCommandOnItem(*((const WCHAR **)this + 49), dwAttrb[0], a2);
    v11 = -2147024788;
    if ( !v5 )
      v11 = v12;
    v19 = v11;
  }
  else
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
    v19 = SHGetTargetFolderItem(a2, v9, v10, &v24);
    v11 = v19;
    if ( v19 >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      v19 = IUnknown_QueryService(
              *((IUnknown **)this + 55),
              (const GUID *const)&SID_STopLevelBrowser,
              &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
              &ppvOut);
      v11 = v19;
      if ( v19 >= 0 )
      {
        v19 = (*(__int64 (__fastcall **)(void *, struct IShellItem *, __int64))(*(_QWORD *)ppvOut + 24LL))(
                ppvOut,
                v24,
                524289LL);
        v11 = v19;
        if ( v19 >= 0 )
          CProperTreeHost::_SqmDirectParentMoveOperation(this, v24);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
  }
  if ( v11 >= 0 )
  {
    if ( *((_QWORD *)this + 55) )
    {
      SendPerfSQMNavPaneAction(this, 2u);
      v13 = FileExplorerTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v13) )
      {
        FileExplorerTelemetry::Instance();
        FileExplorerTelemetry::ActionSourceWithShellItem_(v14, 49, *(struct IUnknown **)dwAttrb, a2);
      }
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)dwAttrb);
  ppidl = 0LL;
  if ( SHGetIDListFromObject((IUnknown *)a2, &ppidl) >= 0 )
  {
    LODWORD(ppvOut) = ShouldNavPaneShowAllFolders();
    dwAttrb[0] = ShouldNavPaneShowLibraries();
    v25 = ShouldNavPaneExpandToCurrentFolder();
    v18[0] = (unsigned int)IsDelegateRegId(&ppidl->mkid.cb) != 0;
    LODWORD(v24) = 0;
    FileExplorerTelemetry::NavPaneResult<enum FileExplorerTelemetry::FavoritesState,enum FileExplorerTelemetry::ShowAllFoldersState &,enum FileExplorerTelemetry::ShowLibrariesState &,enum FileExplorerTelemetry::ExpandToOpenFolderState &,bool const &,long &,CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> &>(
      (unsigned int *)&v24,
      (unsigned int *)&ppvOut,
      dwAttrb,
      &v25,
      v18,
      &v19,
      &ppidl);
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (FileExplorerTelemetry::DefViewInvoke *)v29,
    v11);
  v15 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v15);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v28);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)pv);
  v29[0] = &FileExplorerTelemetry::ProperTreeHostNavigate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((FileExplorerTelemetry::DefViewInvoke *)v29);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v29);
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v8,
      v16);
  return (unsigned int)v11;
}
