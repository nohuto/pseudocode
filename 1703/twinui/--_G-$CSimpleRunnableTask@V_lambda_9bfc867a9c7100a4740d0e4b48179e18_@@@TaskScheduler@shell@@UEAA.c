/*
 * XREFs of ??_G?$CSimpleRunnableTask@V_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1802EE870
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveSessionIdleDetector@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180039FF0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$InterfaceList@UII.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180095F6C (--1CRunnableTask@@MEAA@XZ.c)
 */

shell::TaskScheduler::CSimpleRunnableTask<<lambda_9bfc867a9c7100a4740d0e4b48179e18> > *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_9bfc867a9c7100a4740d0e4b48179e18_>::`scalar deleting destructor'(
        shell::TaskScheduler::CSimpleRunnableTask<<lambda_9bfc867a9c7100a4740d0e4b48179e18> > *this,
        char a2)
{
  CLauncherTipContextMenu *ptr; // rcx

  ptr = this->_func.spThis.ptr_;
  if ( ptr )
  {
    this->_func.spThis.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleDetector,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleDetector,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
  }
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
