/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_4b52c297514503922703149595c959d6_@@@UIThreadInvoker@@UEAAPEAXI@Z @ 0x1803A9E10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 */

UIThreadInvoker::InvokeHelper<<lambda_4b52c297514503922703149595c959d6> > *__fastcall UIThreadInvoker::InvokeHelper<_lambda_4b52c297514503922703149595c959d6_>::`scalar deleting destructor'(
        UIThreadInvoker::InvokeHelper<<lambda_4b52c297514503922703149595c959d6> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_funcInvoke.spMonitor);
  CMarshaledInterface::~CMarshaledInterface(&this->_funcInvoke.marshallSite);
  this->__vftable = (UIThreadInvoker::InvokeHelper<<lambda_4b52c297514503922703149595c959d6> >_vtbl *)UIThreadInvoker::IInvoker::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
