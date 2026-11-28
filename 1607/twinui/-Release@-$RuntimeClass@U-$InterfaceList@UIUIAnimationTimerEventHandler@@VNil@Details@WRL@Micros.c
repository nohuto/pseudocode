/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationTimerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180068050
 * Callers:
 *     ?InternalRelease@?$ComPtr@VHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180068000 (-InternalRelease@-$ComPtr@VHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ @ 0x18017CA80 (-InternalRelease@-$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ @ 0x18017CB0C (-InternalRelease@-$ComPtr@VVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIUIAnimationTimerEventHandler@@@Z @ 0x180197BD4 (--$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@@Details.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationTimerEventHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180197CA0 (-InternalRelease@-$ComPtr@UIUIAnimationTimerEventHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowPositionCache@@@Z @ 0x18035867C (--$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@@Details@WRL@Microso.c)
 *     ??$Make@VCTouchViewPerfTrackCallback@@AEBW4PICKER_TYPE@@AEBW4PICKER_MODE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTouchViewPerfTrackCallback@@@12@AEBW4PICKER_TYPE@@AEBW4PICKER_MODE@@@Z @ 0x180483390 (--$Make@VCTouchViewPerfTrackCallback@@AEBW4PICKER_TYPE@@AEBW4PICKER_MODE@@@Details@WRL@Microsoft.c)
 *     ??1?$ComPtr@VCTouchViewPerfTrackCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x180483864 (--1-$ComPtr@VCTouchViewPerfTrackCallback@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x1804838B4 (--1CPickerController@@MEAA@XZ.c)
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180484B50 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 *     ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@@Details@WRL@Microsoft@@YAJPEAPEAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z @ 0x180517D78 (--$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@234.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationTimerEventHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 48LL))(v3, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
