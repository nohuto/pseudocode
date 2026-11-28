/*
 * XREFs of ??$MakeAndInitialize@VMultitaskingData@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopPinnedApps@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUISnapServiceProvider@@AEAPEAUIApplicationViewIconLoader@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingData@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopPinnedApps@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUISnapServiceProvider@@AEAPEAUIApplicationViewIconLoader@@@Z @ 0x1800BA57C
 * Callers:
 *     ?MultitaskingData_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BA490 (-MultitaskingData_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibil.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VMultitaskingData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB920 (-InternalRelease@-$ComPtr@VMultitaskingData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0MultitaskingData@@QEAA@XZ @ 0x1800BBA60 (--0MultitaskingData@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@@Z @ 0x1800BBB64 (-RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationV.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MultitaskingData,MultitaskingData,IApplicationViewCollection * &,IApplicationViewVisibilityDebouncedNotificationService * &,IVirtualDesktopThumbnailWindowFilter * &,IVirtualDesktopManagerInternal * &,IVirtualDesktopPinnedApps * &,IVirtualDesktopNotificationService * &,IImmersiveSettingsCache * &,ISnapServiceProvider * &,IApplicationViewIconLoader * &>(
        MultitaskingData **result,
        IApplicationViewCollection **<args_0>,
        IApplicationViewVisibilityDebouncedNotificationService **<args_1>,
        IVirtualDesktopThumbnailWindowFilter **<args_2>,
        IVirtualDesktopManagerInternal **<args_3>,
        IVirtualDesktopPinnedApps **<args_4>,
        IVirtualDesktopNotificationService **<args_5>,
        IImmersiveSettingsCache **<args_6>,
        ISnapServiceProvider **<args_7>,
        IApplicationViewIconLoader **<args_8>)
{
  MultitaskingData *v14; // rax
  MultitaskingData *v15; // rax
  MultitaskingData *v16; // rbx
  IVirtualDesktopThumbnailWindowFilter *v17; // r9
  IApplicationViewVisibilityDebouncedNotificationService *v18; // r8
  int v19; // edi
  Microsoft::WRL::ComPtr<MultitaskingData> object; // [rsp+80h] [rbp+8h] BYREF

  *result = 0LL;
  v14 = (MultitaskingData *)operator new(0x58uLL, &std::nothrow);
  if ( v14 )
  {
    MultitaskingData::MultitaskingData(v14);
    v16 = v15;
    v17 = *<args_2>;
    v18 = *<args_1>;
    object.ptr_ = v15;
    v19 = MultitaskingData::RuntimeClassInitialize(
            v15,
            *<args_0>,
            v18,
            v17,
            *<args_3>,
            *<args_4>,
            *<args_5>,
            *<args_6>,
            *<args_7>,
            *<args_8>);
    if ( v19 >= 0 )
    {
      if ( v16 )
        _InterlockedIncrement(&v16->refcount_);
      *result = v16;
      v19 = 0;
    }
    Microsoft::WRL::ComPtr<MultitaskingData>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v19;
}
