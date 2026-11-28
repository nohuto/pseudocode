/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_38db4af901763796df42a6318b954fc1_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180397B10
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_47c4447322232fac53f1c0936b05133b_::__lambda_47c4447322232fac53f1c0936b05133b_ @ 0x180397464 (_lambda_47c4447322232fac53f1c0936b05133b_--__lambda_47c4447322232fac53f1c0936b05133b_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_47c4447322232fac53f1c0936b05133b> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_38db4af901763796df42a6318b954fc1_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_47c4447322232fac53f1c0936b05133b> > *this,
        char a2)
{
  lambda_47c4447322232fac53f1c0936b05133b_::__lambda_47c4447322232fac53f1c0936b05133b_((__int64)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
