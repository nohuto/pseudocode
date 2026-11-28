/*
 * XREFs of ??_G?$CSimpleRunnableTaskParam@V_lambda_fec1b65d3ec739f8d6997c1c4683626f_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1802D2E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180095F6C (--1CRunnableTask@@MEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A48D8 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 */

shell::TaskScheduler::CSimpleRunnableTaskParam<<lambda_fec1b65d3ec739f8d6997c1c4683626f>,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT> > *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_fec1b65d3ec739f8d6997c1c4683626f_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>::`scalar deleting destructor'(
        shell::TaskScheduler::CSimpleRunnableTaskParam<<lambda_fec1b65d3ec739f8d6997c1c4683626f>,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT> > *this,
        char a2)
{
  IHM_PER_WINDOW_NOTIFICATION_CONTEXT *obj; // rdi

  obj = this->_param._obj;
  this->_param._obj = 0LL;
  if ( obj )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&obj->spThreadRef);
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease(&obj->spInputHostLayout);
    operator delete(obj);
  }
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
