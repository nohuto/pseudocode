/*
 * XREFs of ??$MakeAndInitialize@VCAltTabViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUIMultitaskingViewGestureState@@@Details@WRL@Microsoft@@YAJPEAPEAVCAltTabViewHost@@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUIMultitaskingViewGestureState@@@Z @ 0x1800DF80C
 * Callers:
 *     ?CAltTabViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DF76C (-CAltTabViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCAltTabViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB680 (-InternalRelease@-$ComPtr@VCAltTabViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAltTabViewHost@@QEAA@XZ @ 0x1800DBBE0 (--0CAltTabViewHost@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x1800DBC58 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAltTabViewHost,CAltTabViewHost,IMultitaskingData * &,IMultitaskingViewManagerInternal * &,IApplicationViewSwitcher * &,IImmersiveAppCrusher * &,IMultitaskingViewVisibilityServiceInternal * &,IMultitaskingViewGestureState * &>(
        CAltTabViewHost **result,
        MultitaskingData **<args_0>,
        CMultitaskingViewManager **<args_1>,
        IApplicationViewSwitcher **<args_2>,
        IImmersiveAppCrusher **<args_3>,
        IMultitaskingViewVisibilityServiceInternal **<args_4>,
        IMultitaskingViewGestureState **<args_5>)
{
  CAltTabViewHost *v11; // rax
  CAltTabViewHost *v12; // rax
  CAltTabViewHost *v13; // rbx
  IApplicationViewSwitcher *v14; // r9
  CMultitaskingViewManager *v15; // r8
  int v16; // edi
  Microsoft::WRL::ComPtr<CAltTabViewHost> object; // [rsp+70h] [rbp+8h] BYREF

  *result = 0LL;
  v11 = (CAltTabViewHost *)operator new(0xC8uLL, &std::nothrow);
  if ( v11 )
  {
    CAltTabViewHost::CAltTabViewHost(v11);
    v13 = v12;
    v14 = *<args_2>;
    v15 = *<args_1>;
    object.ptr_ = v12;
    v16 = CAltTabViewHost::RuntimeClassInitialize(
            v12,
            *<args_0>,
            v15,
            v14,
            *<args_3>,
            (ITabletModeViewManager *)*<args_4>,
            *<args_5>);
    if ( v16 >= 0 )
    {
      if ( v13 )
        _InterlockedIncrement(&v13->refcount_);
      *result = v13;
      v16 = 0;
    }
    Microsoft::WRL::ComPtr<CAltTabViewHost>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v16;
}
