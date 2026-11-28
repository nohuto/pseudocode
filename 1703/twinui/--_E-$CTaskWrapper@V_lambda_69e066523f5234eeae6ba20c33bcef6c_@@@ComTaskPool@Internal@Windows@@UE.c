/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_69e066523f5234eeae6ba20c33bcef6c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18027EC10
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_69e066523f5234eeae6ba20c33bcef6c_::__lambda_69e066523f5234eeae6ba20c33bcef6c_ @ 0x18018A150 (_lambda_69e066523f5234eeae6ba20c33bcef6c_--__lambda_69e066523f5234eeae6ba20c33bcef6c_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_69e066523f5234eeae6ba20c33bcef6c> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_69e066523f5234eeae6ba20c33bcef6c_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_69e066523f5234eeae6ba20c33bcef6c> > *this,
        char a2)
{
  lambda_69e066523f5234eeae6ba20c33bcef6c_::__lambda_69e066523f5234eeae6ba20c33bcef6c_((__int64)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
