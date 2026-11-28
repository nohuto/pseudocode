/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_323f18872dc92eeba7466eb2d167d94e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180401300
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     ?InternalRelease@?$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1803F6AE4 (-InternalRelease@-$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@.c)
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x1803F8270 (--1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_323f18872dc92eeba7466eb2d167d94e> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_323f18872dc92eeba7466eb2d167d94e_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_323f18872dc92eeba7466eb2d167d94e> > *this,
        char a2)
{
  void *v4; // rcx

  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter(&this->_lambda.activity);
  Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::InternalRelease(&this->_lambda.spPresenter);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
