/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_4be4bd507d9b73f8e630e8845dd78e6f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803CD190
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4be4bd507d9b73f8e630e8845dd78e6f_::__lambda_4be4bd507d9b73f8e630e8845dd78e6f_ @ 0x1803CCAAC (_lambda_4be4bd507d9b73f8e630e8845dd78e6f_--__lambda_4be4bd507d9b73f8e630e8845dd78e6f_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4be4bd507d9b73f8e630e8845dd78e6f> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4be4bd507d9b73f8e630e8845dd78e6f_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4be4bd507d9b73f8e630e8845dd78e6f> > *this,
        char a2)
{
  lambda_4be4bd507d9b73f8e630e8845dd78e6f_::__lambda_4be4bd507d9b73f8e630e8845dd78e6f_((__int64)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
