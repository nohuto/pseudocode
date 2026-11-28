/*
 * XREFs of ??_G?$CSimpleRunnableTaskParam@V_lambda_fec1b65d3ec739f8d6997c1c4683626f_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1803D94C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18014F588 (--1CRunnableTask@@MEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18019AF00 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_fec1b65d3ec739f8d6997c1c4683626f_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>::`scalar deleting destructor'(
        CRunnableTask *this,
        char a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)(v2 + 24));
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((volatile int **)(v2 + 16));
    operator delete((void *)v2);
  }
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
