/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_e2cdeeea6620506eda8481be2b74fd54_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180263F60
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e2cdeeea6620506eda8481be2b74fd54_::__lambda_e2cdeeea6620506eda8481be2b74fd54_ @ 0x180263D58 (_lambda_e2cdeeea6620506eda8481be2b74fd54_--__lambda_e2cdeeea6620506eda8481be2b74fd54_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e2cdeeea6620506eda8481be2b74fd54> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e2cdeeea6620506eda8481be2b74fd54_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e2cdeeea6620506eda8481be2b74fd54> > *this,
        char a2)
{
  lambda_e2cdeeea6620506eda8481be2b74fd54_::__lambda_e2cdeeea6620506eda8481be2b74fd54_((__int64)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
