/*
 * XREFs of ??_G?$CTaskWrapper@AEAV_lambda_aff36e1aab12392b96130f55af75d6fe_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18023BD10
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_aff36e1aab12392b96130f55af75d6fe_::__lambda_aff36e1aab12392b96130f55af75d6fe_ @ 0x18023BAC8 (_lambda_aff36e1aab12392b96130f55af75d6fe_--__lambda_aff36e1aab12392b96130f55af75d6fe_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aff36e1aab12392b96130f55af75d6fe> &> *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aff36e1aab12392b96130f55af75d6fe_ &>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aff36e1aab12392b96130f55af75d6fe> &> *this,
        char a2)
{
  lambda_aff36e1aab12392b96130f55af75d6fe_::__lambda_aff36e1aab12392b96130f55af75d6fe_((__int64)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
