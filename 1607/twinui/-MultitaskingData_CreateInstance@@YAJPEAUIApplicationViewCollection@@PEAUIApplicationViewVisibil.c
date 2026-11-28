/*
 * XREFs of ?MultitaskingData_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x18013B4A8
 * Callers:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D940 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VMultitaskingData@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopPinnedApps@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUISnapServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingData@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopPinnedApps@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUISnapServiceProvider@@@Z @ 0x18013B590 (--$MakeAndInitialize@VMultitaskingData@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicatio.c)
 *     ?InternalRelease@?$ComPtr@VMultitaskingData@@@WRL@Microsoft@@IEAAKXZ @ 0x18013CBB0 (-InternalRelease@-$ComPtr@VMultitaskingData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingData_CreateInstance(
        struct IApplicationViewCollection *a1,
        struct IApplicationViewVisibilityDebouncedNotificationService *a2,
        struct IVirtualDesktopThumbnailWindowFilter *a3,
        struct IVirtualDesktopManagerInternal *a4,
        struct IVirtualDesktopPinnedApps *a5,
        struct IVirtualDesktopNotificationService *a6,
        struct IImmersiveSettingsCache *a7,
        struct ISnapServiceProvider *a8,
        const struct _GUID *a9,
        void **a10)
{
  void **v10; // rdi
  int v11; // eax
  int v12; // ebx
  const GUID *v13; // rcx
  void **v14; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  void **v18; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IApplicationViewCollection *v20; // [rsp+70h] [rbp+20h] BYREF
  struct IApplicationViewVisibilityDebouncedNotificationService *v21; // [rsp+78h] [rbp+28h] BYREF
  struct IVirtualDesktopThumbnailWindowFilter *v22; // [rsp+80h] [rbp+30h] BYREF
  struct IVirtualDesktopManagerInternal *v23; // [rsp+88h] [rbp+38h] BYREF

  v23 = a4;
  v22 = a3;
  v21 = a2;
  v20 = a1;
  v10 = a10;
  a10 = 0LL;
  *v10 = 0LL;
  Microsoft::WRL::ComPtr<MultitaskingData>::InternalRelease(&a10);
  v11 = Microsoft::WRL::Details::MakeAndInitialize<MultitaskingData,MultitaskingData,IApplicationViewCollection * &,IApplicationViewVisibilityDebouncedNotificationService * &,IVirtualDesktopThumbnailWindowFilter * &,IVirtualDesktopManagerInternal * &,IVirtualDesktopPinnedApps * &,IVirtualDesktopNotificationService * &,IImmersiveSettingsCache * &,ISnapServiceProvider * &>(
          (unsigned int)&a10,
          (unsigned int)&v20,
          (unsigned int)&v21,
          (unsigned int)&v22,
          (__int64)&v23,
          (__int64)&a5,
          (__int64)&a6,
          (__int64)&a7,
          (__int64)&a8);
  v12 = v11;
  if ( v11 < 0 )
  {
    v16 = (unsigned int)v11;
    v17 = 160LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingdata.cpp",
      (const char *)v16);
    goto LABEL_6;
  }
  *v10 = 0LL;
  if ( InlineIsEqualGUID(&GUID_992fd7b2_d760_49b8_ad16_359613ec2ae2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v18 = a10;
    *v10 = a10;
    (*((void (__fastcall **)(void **))*v18 + 1))(v18);
    v12 = 0;
  }
  else if ( InlineIsEqualGUID(v13, v13) )
  {
    v14 = a10;
    v12 = 0;
    *v10 = a10;
    (*((void (__fastcall **)(void **))*v14 + 1))(v14);
  }
  else
  {
    v12 = -2147467262;
  }
  if ( v12 < 0 )
  {
    v16 = (unsigned int)v12;
    v17 = 162LL;
    goto LABEL_11;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<MultitaskingData>::InternalRelease(&a10);
  return (unsigned int)v12;
}
