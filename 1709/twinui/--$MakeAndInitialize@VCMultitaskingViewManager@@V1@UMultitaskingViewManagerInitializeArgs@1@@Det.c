/*
 * XREFs of ??$MakeAndInitialize@VCMultitaskingViewManager@@V1@UMultitaskingViewManagerInitializeArgs@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewManager@@$$QEAUMultitaskingViewManagerInitializeArgs@3@@Z @ 0x180098630
 * Callers:
 *     ?CMultitaskingViewManager_CreateInstance@@YAJPEAUIMultitaskingViewServiceProvider@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@PEAUIImmersiveSettingsCache@@PEAUITabletModeViewManager@@PEAUIShellTargetingContractManager@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@PEAUIInspectable@@PEAUIInspectable@@PEAUIImmersiveMonitorManager@@PEAUIXamlExplorerHost@@AEBU_GUID@@PEAPEAX@Z @ 0x1800984F4 (-CMultitaskingViewManager_CreateInstance@@YAJPEAUIMultitaskingViewServiceProvider@@PEAUIApplicat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180052378 (-InternalRelease@-$ComPtr@VCMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CMultitaskingViewManager@@QEAA@XZ @ 0x180085434 (--0CMultitaskingViewManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z @ 0x18008557C (-RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewManager,CMultitaskingViewManager,CMultitaskingViewManager::MultitaskingViewManagerInitializeArgs>(
        CMultitaskingViewManager **result,
        CMultitaskingViewManager::MultitaskingViewManagerInitializeArgs *<args_0>)
{
  CMultitaskingViewManager *v4; // rax
  CMultitaskingViewManager *v5; // rax
  CMultitaskingViewManager *v6; // rbx
  int v7; // edi
  Microsoft::WRL::ComPtr<CMultitaskingViewManager> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CMultitaskingViewManager> allocator; // [rsp+40h] [rbp+18h]

  *result = 0LL;
  v4 = (CMultitaskingViewManager *)operator new(0x128uLL, &std::nothrow);
  allocator.buffer_ = v4;
  if ( v4 )
  {
    CMultitaskingViewManager::CMultitaskingViewManager(v4);
    object.ptr_ = v5;
    v6 = v5;
    v7 = CMultitaskingViewManager::RuntimeClassInitialize(v5, <args_0>);
    if ( v7 >= 0 )
    {
      if ( v6 )
        _InterlockedIncrement(&v6->refcount_);
      *result = v6;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<CMultitaskingViewManager>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
