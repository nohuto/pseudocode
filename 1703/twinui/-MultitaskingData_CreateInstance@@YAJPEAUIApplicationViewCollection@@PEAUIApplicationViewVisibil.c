/*
 * XREFs of ?MultitaskingData_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FA5C0
 * Callers:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D3744 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VMultitaskingData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F1244 (-InternalRelease@-$ComPtr@VMultitaskingData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VMultitaskingData@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopPinnedApps@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUISnapServiceProvider@@AEAPEAUIApplicationViewIconLoader@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingData@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopPinnedApps@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUISnapServiceProvider@@AEAPEAUIApplicationViewIconLoader@@@Z @ 0x1800FA6AC (--$MakeAndInitialize@VMultitaskingData@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicatio.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingData_CreateInstance(
        IApplicationViewCollection *pViewCollection,
        IApplicationViewVisibilityDebouncedNotificationService *pViewNotifications,
        IVirtualDesktopThumbnailWindowFilter *pVirtualDesktopThumbnailWindowFilter,
        IVirtualDesktopManagerInternal *pVirtualDesktopManager,
        IVirtualDesktopPinnedApps *pVirtualDesktopPinnedApps,
        IVirtualDesktopNotificationService *pVirtualDesktopNotifications,
        IImmersiveSettingsCache *pSettingsCache,
        ISnapServiceProvider *pSnapServiceProvider,
        IApplicationViewIconLoader *pIconLoader,
        const _GUID *ppv,
        void **spThis)
{
  void **v11; // rdi
  HRESULT v12; // eax
  HRESULT v13; // ebx
  const _GUID *v14; // rcx
  void **v15; // rcx
  void **v17; // rcx
  void *retaddr; // [rsp+68h] [rbp+18h]
  IApplicationViewCollection *arg1; // [rsp+70h] [rbp+20h] BYREF
  IApplicationViewVisibilityDebouncedNotificationService *arg2; // [rsp+78h] [rbp+28h] BYREF
  IVirtualDesktopThumbnailWindowFilter *arg3; // [rsp+80h] [rbp+30h] BYREF
  IVirtualDesktopManagerInternal *arg4; // [rsp+88h] [rbp+38h] BYREF

  arg4 = pVirtualDesktopManager;
  arg3 = pVirtualDesktopThumbnailWindowFilter;
  arg2 = pViewNotifications;
  arg1 = pViewCollection;
  v11 = spThis;
  spThis = 0LL;
  *v11 = 0LL;
  Microsoft::WRL::ComPtr<MultitaskingData>::InternalRelease((Microsoft::WRL::ComPtr<MultitaskingData> *)&spThis);
  v12 = Microsoft::WRL::Details::MakeAndInitialize<MultitaskingData,MultitaskingData,IApplicationViewCollection * &,IApplicationViewVisibilityDebouncedNotificationService * &,IVirtualDesktopThumbnailWindowFilter * &,IVirtualDesktopManagerInternal * &,IVirtualDesktopPinnedApps * &,IVirtualDesktopNotificationService * &,IImmersiveSettingsCache * &,ISnapServiceProvider * &,IApplicationViewIconLoader * &>(
          (MultitaskingData **)&spThis,
          &arg1,
          &arg2,
          &arg3,
          &arg4,
          &pVirtualDesktopPinnedApps,
          &pVirtualDesktopNotifications,
          &pSettingsCache,
          &pSnapServiceProvider,
          &pIconLoader);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xACu,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingdata.cpp",
      v12);
  }
  else
  {
    *v11 = 0LL;
    if ( InlineIsEqualGUID(&GUID_992fd7b2_d760_49b8_ad16_359613ec2ae2, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v17 = spThis;
      *v11 = spThis;
      (*((void (__fastcall **)(void **))*v17 + 1))(v17);
      v13 = 0;
    }
    else if ( InlineIsEqualGUID(v14, v14) )
    {
      v15 = spThis;
      v13 = 0;
      *v11 = spThis;
      (*((void (__fastcall **)(void **))*v15 + 1))(v15);
    }
    else
    {
      v13 = -2147467262;
    }
    if ( v13 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xAEu,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingdata.cpp",
        v13);
  }
  Microsoft::WRL::ComPtr<MultitaskingData>::InternalRelease((Microsoft::WRL::ComPtr<MultitaskingData> *)&spThis);
  return (unsigned int)v13;
}
