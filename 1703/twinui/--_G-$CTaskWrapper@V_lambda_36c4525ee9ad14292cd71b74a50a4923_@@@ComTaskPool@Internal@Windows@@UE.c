/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_36c4525ee9ad14292cd71b74a50a4923_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803CD150
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_36c4525ee9ad14292cd71b74a50a4923_::__lambda_36c4525ee9ad14292cd71b74a50a4923_ @ 0x1803CCA80 (_lambda_36c4525ee9ad14292cd71b74a50a4923_--__lambda_36c4525ee9ad14292cd71b74a50a4923_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_36c4525ee9ad14292cd71b74a50a4923> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_36c4525ee9ad14292cd71b74a50a4923_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_36c4525ee9ad14292cd71b74a50a4923> > *this,
        char a2)
{
  lambda_36c4525ee9ad14292cd71b74a50a4923_::__lambda_36c4525ee9ad14292cd71b74a50a4923_((__int64)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
