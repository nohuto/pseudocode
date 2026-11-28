/*
 * XREFs of ??$MakeAndInitialize@VCAllUpViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUITabletModeController@@AEAPEAUITabletModeViewManager@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUIShellTargetingContractManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCAllUpViewHost@@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUITabletModeController@@AEAPEAUITabletModeViewManager@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUIShellTargetingContractManager@@@Z @ 0x1802EAA24
 * Callers:
 *     ?CAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIShellTargetingContractManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EB978 (-CAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAllUpViewHost@@QEAA@XZ @ 0x1802EB210 (--0CAllUpViewHost@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCAllUpViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x1802EC428 (-InternalRelease@-$ComPtr@VCAllUpViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIShellTargetingContractManager@@@Z @ 0x1802ECAE0 (-RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManager.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAllUpViewHost,CAllUpViewHost,IMultitaskingData * &,IMultitaskingViewManagerInternal * &,IApplicationViewSwitcher * &,IImmersiveAppCrusher * &,ITabletModeController * &,ITabletModeViewManager * &,IMultitaskingViewVisibilityServiceInternal * &,IShellTargetingContractManager * &>(
        CAllUpViewHost **result,
        IMultitaskingData **<args_0>,
        IMultitaskingViewManagerInternal **<args_1>,
        IApplicationViewSwitcher **<args_2>,
        IImmersiveAppCrusher **<args_3>,
        ITabletModeController **<args_4>,
        ITabletModeViewManager **<args_5>,
        IMultitaskingViewVisibilityServiceInternal **<args_6>,
        IShellTargetingContractManager **<args_7>)
{
  CAllUpViewHost *v13; // rax
  int v14; // edi
  CAllUpViewHost *v15; // rax
  CAllUpViewHost *v16; // rbx
  IApplicationViewSwitcher *v17; // r9
  IMultitaskingViewManagerInternal *v18; // r8
  Microsoft::WRL::ComPtr<CAllUpViewHost> object; // [rsp+80h] [rbp+8h] BYREF

  *result = 0LL;
  v13 = (CAllUpViewHost *)operator new(0x638uLL, &std::nothrow);
  if ( v13 )
  {
    CAllUpViewHost::CAllUpViewHost(v13);
    v16 = v15;
    v17 = *<args_2>;
    v18 = *<args_1>;
    object.ptr_ = v15;
    v14 = CAllUpViewHost::RuntimeClassInitialize(
            v15,
            *<args_0>,
            v18,
            v17,
            *<args_3>,
            *<args_4>,
            *<args_5>,
            *<args_6>,
            *<args_7>);
    if ( v14 >= 0 )
    {
      if ( v16 )
        _InterlockedIncrement(&v16->refcount_);
      *result = v16;
      v14 = 0;
    }
    Microsoft::WRL::ComPtr<CAllUpViewHost>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
