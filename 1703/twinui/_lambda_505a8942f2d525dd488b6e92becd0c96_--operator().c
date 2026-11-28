/*
 * XREFs of _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x1802397C8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_505a8942f2d525dd488b6e92becd0c96___::Run @ 0x18023C5C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_505a8942f2d525dd488b6e92becd0c96___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1CExecuteItemFromImmersiveApp@@QEAA@XZ @ 0x1801C3EF0 (--1CExecuteItemFromImmersiveApp@@QEAA@XZ.c)
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1801CDC98 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 *     ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z @ 0x18023C79C (-SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknow.c)
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x18023C850 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 *     ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXXZ @ 0x18023D0B8 (-_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z @ 0x180245024 (-SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@P.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1804AD74C (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1804AD7DC (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1804AD86C (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x1804BFDBC (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x1804BFECC (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall lambda_505a8942f2d525dd488b6e92becd0c96_::operator()(__int64 a1)
{
  HRESULT v2; // edi
  int v3; // eax
  int v4; // eax
  int v5; // eax
  IUnknown *v6; // rcx
  int ConnectedSearchResultsLauncherMode; // eax
  IUnknown *v8; // rcx
  LAUNCHER_SERVICES_OPTIONS v9; // edx
  IUnknown *v10; // r8
  int v11; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v12; // rax
  Microsoft::WRL::Wrappers::HString strActivationContext; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+38h] [rbp-C8h] BYREF
  CExecuteItem executeItem; // [rsp+40h] [rbp-C0h] BYREF

  spShellItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
  v2 = SHCreateItemFromParsingName(
         *(PCWSTR *)(a1 + 16),
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&spShellItem.ptr_);
  if ( v2 < 0 )
    return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
  v3 = *(_DWORD *)(a1 + 72);
  if ( !v3 )
  {
    CExecuteItem::CExecuteItem(&executeItem, spShellItem.ptr_);
    if ( IsWindow(*(HWND *)(a1 + 56)) )
      v11 = CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(
              (CExecuteItemFromImmersiveApp *)&executeItem,
              LSO_NONE,
              (APPLICATION_VIEW_SIZE_PREFERENCE)*(_DWORD *)(a1 + 48),
              *(unsigned __int16 **)(a1 + 80),
              *(HWND__ **)(a1 + 56),
              0LL);
    else
      v11 = CExecuteItemFromImmersiveApp::SetSiteForImmersive((CExecuteItemFromImmersiveApp *)&executeItem, v9, v10);
    v2 = v11;
    if ( v11 >= 0 )
      v2 = CExecuteItem::Execute(&executeItem);
    CExecuteItemFromImmersiveApp::~CExecuteItemFromImmersiveApp((CExecuteItemFromImmersiveApp *)&executeItem);
    goto LABEL_19;
  }
  v4 = v3 - 1;
  if ( !v4 )
    goto LABEL_6;
  v5 = v4 - 1;
  if ( !v5 )
  {
    CExecuteItem::CExecuteItem(&executeItem, spShellItem.ptr_);
    strActivationContext.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&strActivationContext);
    ConnectedSearchResultsLauncherMode = GetConnectedSearchResultsLauncherMode(
                                           v8,
                                           *(HWND__ **)(a1 + 56),
                                           spShellItem.ptr_,
                                           (IUnknown **)&strActivationContext);
    goto LABEL_7;
  }
  if ( v5 == 1 )
  {
LABEL_6:
    CExecuteItem::CExecuteItem(&executeItem, spShellItem.ptr_);
    strActivationContext.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&strActivationContext);
    ConnectedSearchResultsLauncherMode = GetConnectedSearchPaneLauncherMode(
                                           v6,
                                           *(HWND__ **)(a1 + 56),
                                           *(HWND__ **)(a1 + 64),
                                           (IUnknown **)&strActivationContext);
LABEL_7:
    v2 = ConnectedSearchResultsLauncherMode;
    if ( ConnectedSearchResultsLauncherMode >= 0 )
    {
      SafeRelease<IShellItemArray>((IQueryAssociations **)&executeItem._punkSite);
      if ( strActivationContext.hstr_ )
        (**(void (__fastcall ***)(HSTRING__ *, GUID *, IUnknown **))strActivationContext.hstr_)(
          strActivationContext.hstr_,
          &GUID_00000000_0000_0000_c000_000000000046,
          &executeItem._punkSite);
      v2 = CExecuteItem::Execute(&executeItem);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&strActivationContext);
    CExecuteItem::~CExecuteItem(&executeItem);
  }
LABEL_19:
  if ( v2 >= 0 )
  {
    strActivationContext.hstr_ = 0LL;
    if ( *(_BYTE *)(a1 + 8) )
    {
      WindowsDeleteString(0LL);
      v12 = *(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)a1;
      strActivationContext.hstr_ = 0LL;
      if ( Windows::ApplicationModel::Contacts::Internal::SerializeEmailActivationContext(
             v12->_strContactData.hstr_,
             &strActivationContext.hstr_) >= 0 )
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
          *(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)a1,
          strActivationContext.hstr_);
    }
    Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference(*(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)a1);
    WindowsDeleteString(strActivationContext.hstr_);
  }
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
}
