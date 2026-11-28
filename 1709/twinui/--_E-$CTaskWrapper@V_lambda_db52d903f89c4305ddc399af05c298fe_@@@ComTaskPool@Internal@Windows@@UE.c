/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_db52d903f89c4305ddc399af05c298fe_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803422D0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_db52d903f89c4305ddc399af05c298fe_::__lambda_db52d903f89c4305ddc399af05c298fe_ @ 0x180342004 (_lambda_db52d903f89c4305ddc399af05c298fe_--__lambda_db52d903f89c4305ddc399af05c298fe_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_db52d903f89c4305ddc399af05c298fe> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_db52d903f89c4305ddc399af05c298fe_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_db52d903f89c4305ddc399af05c298fe> > *this,
        char a2)
{
  lambda_db52d903f89c4305ddc399af05c298fe_::__lambda_db52d903f89c4305ddc399af05c298fe_((__int64)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
