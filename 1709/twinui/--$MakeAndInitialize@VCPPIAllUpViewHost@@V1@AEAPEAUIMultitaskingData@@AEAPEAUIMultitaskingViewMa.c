/*
 * XREFs of ??$MakeAndInitialize@VCPPIAllUpViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUITabletModeViewManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCPPIAllUpViewHost@@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUITabletModeViewManager@@@Z @ 0x1802F0C94
 * Callers:
 *     ?CPPIAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUITabletModeViewManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F1050 (-CPPIAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInterna.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPPIAllUpViewHost@@QEAA@XZ @ 0x1802F0E80 (--0CPPIAllUpViewHost@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCPPIAllUpViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F1394 (-InternalRelease@-$ComPtr@VCPPIAllUpViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUITabletModeViewManager@@@Z @ 0x1802F14D8 (-RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMana.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPPIAllUpViewHost,CPPIAllUpViewHost,IMultitaskingData * &,IMultitaskingViewManagerInternal * &,IApplicationViewSwitcher * &,IImmersiveAppCrusher * &,IMultitaskingViewVisibilityServiceInternal * &,ITabletModeViewManager * &>(
        CPPIAllUpViewHost **result,
        IMultitaskingData **<args_0>,
        IMultitaskingViewManagerInternal **<args_1>,
        IApplicationViewSwitcher **<args_2>,
        IImmersiveAppCrusher **<args_3>,
        IMultitaskingViewVisibilityServiceInternal **<args_4>,
        ITabletModeViewManager **<args_5>)
{
  CPPIAllUpViewHost *v11; // rax
  int v12; // edi
  CPPIAllUpViewHost *v13; // rax
  CPPIAllUpViewHost *v14; // rbx
  IApplicationViewSwitcher *v15; // r9
  IMultitaskingViewManagerInternal *v16; // r8
  Microsoft::WRL::ComPtr<CPPIAllUpViewHost> object; // [rsp+70h] [rbp+8h] BYREF

  *result = 0LL;
  v11 = (CPPIAllUpViewHost *)operator new(0xB0uLL, &std::nothrow);
  if ( v11 )
  {
    CPPIAllUpViewHost::CPPIAllUpViewHost(v11);
    v14 = v13;
    v15 = *<args_2>;
    v16 = *<args_1>;
    object.ptr_ = v13;
    v12 = CPPIAllUpViewHost::RuntimeClassInitialize(v13, *<args_0>, v16, v15, *<args_3>, *<args_4>, *<args_5>);
    if ( v12 >= 0 )
    {
      if ( v14 )
        _InterlockedIncrement(&v14->refcount_);
      *result = v14;
      v12 = 0;
    }
    Microsoft::WRL::ComPtr<CPPIAllUpViewHost>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
