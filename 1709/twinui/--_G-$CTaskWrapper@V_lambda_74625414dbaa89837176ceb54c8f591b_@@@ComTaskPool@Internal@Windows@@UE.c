/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_74625414dbaa89837176ceb54c8f591b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800F78E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x180247148 (--1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_74625414dbaa89837176ceb54c8f591b> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_74625414dbaa89837176ceb54c8f591b_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_74625414dbaa89837176ceb54c8f591b> > *this,
        char a2)
{
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::~WindowsTipPresentActivity(&this->_lambda.activity);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
