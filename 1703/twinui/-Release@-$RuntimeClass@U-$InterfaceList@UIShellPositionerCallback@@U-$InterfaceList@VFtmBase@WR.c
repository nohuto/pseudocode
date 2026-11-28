/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007FBA0
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_816c3c6574b1a1c3d6e74001c9099484___ @ 0x180023804 (ShellPositionerHelpers--PerformCallbackOnView__lambda_816c3c6574b1a1c3d6e74001c9099484___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___ @ 0x18002399C (ShellPositionerHelpers--PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_0e86dbb9c8a51151a324bbd65f208a75___ @ 0x18007FA48 (ShellPositionerHelpers--PerformCallbackOnView__lambda_0e86dbb9c8a51151a324bbd65f208a75___.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801298A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerCallback@@U-$InterfaceLis_ea_1801298A0.c)
 *     ??1?$ComPtr@UIShellPositionerCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x1801890B4 (--1-$ComPtr@UIShellPositionerCallback@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_33cc27df52df35b1835eb7a9250de753___ @ 0x180280F78 (ShellPositionerHelpers--PerformCallbackOnView__lambda_33cc27df52df35b1835eb7a9250de753___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_fdf313f913ab3ce7f2b3fa71db401e0f___ @ 0x180281100 (ShellPositionerHelpers--PerformCallbackOnView__lambda_fdf313f913ab3ce7f2b3fa71db401e0f___.c)
 * Callees:
 *     ??_G?$ShellPositionerCallback@V_lambda_816c3c6574b1a1c3d6e74001c9099484_@@@ShellPositionerHelpers@@UEAAPEAXI@Z @ 0x1800224B0 (--_G-$ShellPositionerCallback@V_lambda_816c3c6574b1a1c3d6e74001c9099484_@@@ShellPositionerHelper.c)
 *     ??_G?$ShellPositionerCallback@V_lambda_5d42174c54b0947e2ae97df07c5be1df_@@@ShellPositionerHelpers@@UEAAPEAXI@Z @ 0x180023730 (--_G-$ShellPositionerCallback@V_lambda_5d42174c54b0947e2ae97df07c5be1df_@@@ShellPositionerHelper.c)
 *     ??_EPublicShellFeedbackBroker@@UEAAPEAXI@Z @ 0x18007FC30 (--_EPublicShellFeedbackBroker@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  unsigned int v1; // ebx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INowPlayingSessionInfo,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v2; // r10
  HRESULT (__fastcall *IsEqual)(INowPlayingSessionInfo *, INowPlayingSessionInfo *, int *); // rax
  __int64 v4; // rdx

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(&this->refcount_);
  if ( !v1 )
  {
    if ( v2 )
    {
      IsEqual = v2->IsEqual;
      v4 = v1 + 1;
      if ( (char *)IsEqual == (char *)PublicShellFeedbackBroker::`vector deleting destructor' )
      {
        PublicShellFeedbackBroker::`vector deleting destructor'(v2, v4);
      }
      else if ( (char *)IsEqual == (char *)ShellPositionerHelpers::ShellPositionerCallback<_lambda_5d42174c54b0947e2ae97df07c5be1df_>::`scalar deleting destructor' )
      {
        ShellPositionerHelpers::ShellPositionerCallback<_lambda_5d42174c54b0947e2ae97df07c5be1df_>::`scalar deleting destructor'(
          (ShellPositionerHelpers::ShellPositionerCallback<<lambda_5d42174c54b0947e2ae97df07c5be1df> > *)v2,
          v1 + 1);
      }
      else if ( (char *)IsEqual == (char *)ShellPositionerHelpers::ShellPositionerCallback<_lambda_816c3c6574b1a1c3d6e74001c9099484_>::`scalar deleting destructor' )
      {
        ShellPositionerHelpers::ShellPositionerCallback<_lambda_816c3c6574b1a1c3d6e74001c9099484_>::`scalar deleting destructor'(
          (Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0> *)v2,
          v1 + 1);
      }
      else
      {
        ((void (__fastcall *)(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INowPlayingSessionInfo,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *, __int64))IsEqual)(
          v2,
          v4);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
