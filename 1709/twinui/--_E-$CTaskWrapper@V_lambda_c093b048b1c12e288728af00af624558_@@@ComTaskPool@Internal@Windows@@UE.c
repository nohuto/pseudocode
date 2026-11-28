/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_c093b048b1c12e288728af00af624558_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18025EE50
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c093b048b1c12e288728af00af624558_::__lambda_c093b048b1c12e288728af00af624558_ @ 0x18025E578 (_lambda_c093b048b1c12e288728af00af624558_--__lambda_c093b048b1c12e288728af00af624558_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c093b048b1c12e288728af00af624558> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c093b048b1c12e288728af00af624558_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c093b048b1c12e288728af00af624558> > *this,
        char a2)
{
  lambda_c093b048b1c12e288728af00af624558_::__lambda_c093b048b1c12e288728af00af624558_((__int64)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
