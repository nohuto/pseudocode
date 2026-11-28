/*
 * XREFs of ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1801D1F9C
 * Callers:
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801CF95C (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1801CFDF0 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x1801D0188 (-_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801D0BEC (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 *     ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801D1DF4 (-_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VLauncherCorrelationIdServiceProvider@@UIServiceProvider@@AEAPEAUHSTRING__@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@AEAPEAUHSTRING__@@AEAPEAUIUnknown@@@Z @ 0x1801BFD8C (--$MakeAndInitialize@VLauncherCorrelationIdServiceProvider@@UIServiceProvider@@AEAPEAUHSTRING__@.c)
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1801CDC98 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 *     ?_CreateRoundTrippableShellItemArrayFromShellItem@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x1801CF8A0 (-_CreateRoundTrippableShellItemArrayFromShellItem@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIShell.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1804AD7DC (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1804AD86C (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x1804ADD94 (-SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1804AE114 (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
        CBrokeredLauncher::CLaunchHelper *this,
        IShellItem *pShellItem,
        IUnknown *punkServiceProvider,
        const wchar_t *pszVerb,
        const wchar_t *pszProgId,
        const wchar_t *pszFileExtension)
{
  int RoundTrippableShellItemArrayFromShellItem; // ebx
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IShellItemArray> spShellItemArray; // [rsp+38h] [rbp-C8h] BYREF
  HWND__ *hwndOwner; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *arg2[3]; // [rsp+48h] [rbp-B8h] BYREF
  CExecuteItemFromImmersiveApp executeItem; // [rsp+60h] [rbp-A0h] BYREF

  arg2[1] = (IUnknown *)-2LL;
  arg2[0] = punkServiceProvider;
  spShellItemArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellItemArray);
  RoundTrippableShellItemArrayFromShellItem = CBrokeredLauncher::CLaunchHelper::_CreateRoundTrippableShellItemArrayFromShellItem(
                                                pShellItem,
                                                &spShellItemArray.ptr_);
  if ( RoundTrippableShellItemArrayFromShellItem >= 0 )
  {
    hwndOwner = 0LL;
    IUnknown_GetWindow(this->_pDisableWindow, &hwndOwner);
    serviceProvider.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
    Microsoft::WRL::Details::MakeAndInitialize<LauncherCorrelationIdServiceProvider,IServiceProvider,HSTRING__ * &,IUnknown * &>(
      &serviceProvider.ptr_,
      &this->_correlationId,
      (CPenWorkspaceExperienceManager **)arg2);
    executeItem._pItems = spShellItemArray.ptr_;
    spShellItemArray.ptr_->AddRef(spShellItemArray.ptr_);
    CExecuteItem::_InitMembers(&executeItem);
    RoundTrippableShellItemArrayFromShellItem = CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(
                                                  &executeItem,
                                                  LSO_UNTRUSTED_SOURCE,
                                                  this->_avspSource,
                                                  (unsigned __int16 *)this->_pszAppId,
                                                  hwndOwner,
                                                  serviceProvider.ptr_);
    if ( RoundTrippableShellItemArrayFromShellItem >= 0 )
    {
      if ( pszVerb )
      {
        SHUnicodeToAnsi(pszVerb, executeItem._szVerb, 64);
        executeItem._invokeInfo.lpVerb = executeItem._szVerb;
      }
      if ( pszProgId )
        CExecuteItem::SetAssociationOverride(&executeItem, pszFileExtension != 0LL ? 10240 : 2048, pszProgId);
      RoundTrippableShellItemArrayFromShellItem = CExecuteItem::Execute(&executeItem);
    }
    CExecuteItem::~CExecuteItem(&executeItem);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellItemArray);
  return (unsigned int)RoundTrippableShellItemArrayFromShellItem;
}
