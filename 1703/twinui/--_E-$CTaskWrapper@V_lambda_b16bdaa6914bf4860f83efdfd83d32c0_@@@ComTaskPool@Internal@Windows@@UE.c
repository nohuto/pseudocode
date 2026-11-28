/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_b16bdaa6914bf4860f83efdfd83d32c0_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180302190
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b16bdaa6914bf4860f83efdfd83d32c0_::__lambda_b16bdaa6914bf4860f83efdfd83d32c0_ @ 0x180300E00 (_lambda_b16bdaa6914bf4860f83efdfd83d32c0_--__lambda_b16bdaa6914bf4860f83efdfd83d32c0_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b16bdaa6914bf4860f83efdfd83d32c0> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b16bdaa6914bf4860f83efdfd83d32c0_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b16bdaa6914bf4860f83efdfd83d32c0> > *this,
        char a2)
{
  lambda_b16bdaa6914bf4860f83efdfd83d32c0_::__lambda_b16bdaa6914bf4860f83efdfd83d32c0_((__int64)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
