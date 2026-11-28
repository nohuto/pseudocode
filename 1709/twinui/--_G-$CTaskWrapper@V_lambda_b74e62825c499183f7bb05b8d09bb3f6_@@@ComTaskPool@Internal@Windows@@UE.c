/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_b74e62825c499183f7bb05b8d09bb3f6_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18017EE40
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b74e62825c499183f7bb05b8d09bb3f6_::__lambda_b74e62825c499183f7bb05b8d09bb3f6_ @ 0x18017DC40 (_lambda_b74e62825c499183f7bb05b8d09bb3f6_--__lambda_b74e62825c499183f7bb05b8d09bb3f6_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b74e62825c499183f7bb05b8d09bb3f6> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b74e62825c499183f7bb05b8d09bb3f6_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b74e62825c499183f7bb05b8d09bb3f6> > *this,
        char a2)
{
  lambda_b74e62825c499183f7bb05b8d09bb3f6_::__lambda_b74e62825c499183f7bb05b8d09bb3f6_(&this->_lambda.__this);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
