/*
 * XREFs of ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@012@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Z @ 0x180262528
 * Callers:
 *     DeviceDiscoveryExperienceManager_CreateInstance @ 0x1802637B0 (DeviceDiscoveryExperienceManager_CreateInstance.c)
 *     DisplayTopologyExperienceManager_CreateInstance @ 0x180263830 (DisplayTopologyExperienceManager_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlowExperienceManager,IInspectable,IServiceProvider * &,unsigned short const (&)[49]>(
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> > ppvObject,
        IServiceProvider **arg1,
        const wchar_t *arg2)
{
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(ppvObject.ptr_);
  return Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlowExperienceManager,IInspectable,IServiceProvider * &,unsigned short const (&)[49]>(
           &ppvObject.ptr_->ptr_,
           arg1,
           arg2);
}
