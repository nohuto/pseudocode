/*
 * XREFs of ??_G?$CSimpleRunnableTask@V_lambda_d028230cf2c9dd8d931e88c0d27d259a_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x180014D50
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x180027DC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180027E3C (--1CRunnableTask@@MEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

shell::TaskScheduler::CSimpleRunnableTask<<lambda_d028230cf2c9dd8d931e88c0d27d259a> > *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_d028230cf2c9dd8d931e88c0d27d259a_>::`scalar deleting destructor'(
        shell::TaskScheduler::CSimpleRunnableTask<<lambda_d028230cf2c9dd8d931e88c0d27d259a> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&this->_func.spListeners);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_func.spImmApp);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
