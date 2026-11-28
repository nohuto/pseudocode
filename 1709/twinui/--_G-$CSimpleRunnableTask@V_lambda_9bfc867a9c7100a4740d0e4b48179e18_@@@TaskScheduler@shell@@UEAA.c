/*
 * XREFs of ??_G?$CSimpleRunnableTask@V_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1802C2610
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180027E3C (--1CRunnableTask@@MEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIMultitaskingViewServiceProvider@@UIMultitaskingViewTaskScheduler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180072FF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180072FF0.c)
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
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IMultitaskingViewServiceProvider,IMultitaskingViewTaskScheduler>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification> *)ptr);
  }
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
