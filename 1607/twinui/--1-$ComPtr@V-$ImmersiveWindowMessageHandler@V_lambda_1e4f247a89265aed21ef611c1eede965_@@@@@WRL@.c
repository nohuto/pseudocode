/*
 * XREFs of ??1?$ComPtr@V?$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@@WRL@Microsoft@@QEAA@XZ @ 0x180276018
 * Callers:
 *     _CSingleViewShellExperience::RegisterForImmersiveWindowMessages_::_1_::dtor$2 @ 0x1801F81E4 (_CSingleViewShellExperience--RegisterForImmersiveWindowMessages_--_1_--dtor$2.c)
 *     _Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_HSTRING_______ptr64___lambda_e507a00ecb27dddef30e05f0944927d4__2___lambda_e507a00ecb27dddef30e05f0944927d4__&___ptr64__::_1_::dtor$0 @ 0x1803ADC27 (_Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--ITyped.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopAnimationSyncNotificationInstance_IVirtualDesktopAnimationNotificationInstance_IVirtualDesktop_____ptr64_&___ptr64_IVirtualDesktop_____ptr64_&___ptr64_IObjectArray_____ptr64_unsigned_long_&___ptr64__::_1_::dtor$0 @ 0x18055061A (_Microsoft--WRL--Details--MakeAndInitialize_VirtualDesktopAnimationSyncNotificationInstance_IVir.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ImmersiveWindowMessageHandler<_lambda_1e4f247a89265aed21ef611c1eede965_>>::~ComPtr<ImmersiveWindowMessageHandler<_lambda_1e4f247a89265aed21ef611c1eede965_>>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             result,
             a2);
  }
  return result;
}
