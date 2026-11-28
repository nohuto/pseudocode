/*
 * XREFs of ??1ActivationWorkerThread@ApplicationHostTelemetry@@QEAA@XZ @ 0x180029E08
 * Callers:
 *     _lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::operator() @ 0x1800270AC (_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_--operator().c)
 *     __lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::operator()_::_1_::dtor$0 @ 0x1801F3275 (__lambda_edfa64e7fb3d03b5f25cf7418bfe84da_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180027C54 (-Destroy@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall ApplicationHostTelemetry::ActivationWorkerThread::~ActivationWorkerThread(
        ApplicationHostTelemetry::ActivationWorkerThread *this)
{
  *(_QWORD *)this = &ApplicationHostTelemetry::ActivationWorkerThread::`vftable';
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
