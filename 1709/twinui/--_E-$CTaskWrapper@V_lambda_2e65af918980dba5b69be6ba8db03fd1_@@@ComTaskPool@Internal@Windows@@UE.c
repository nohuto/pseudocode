/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_2e65af918980dba5b69be6ba8db03fd1_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802D6580
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_2e65af918980dba5b69be6ba8db03fd1_::__lambda_2e65af918980dba5b69be6ba8db03fd1_ @ 0x1802D516C (_lambda_2e65af918980dba5b69be6ba8db03fd1_--__lambda_2e65af918980dba5b69be6ba8db03fd1_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2e65af918980dba5b69be6ba8db03fd1> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2e65af918980dba5b69be6ba8db03fd1_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2e65af918980dba5b69be6ba8db03fd1> > *this,
        char a2)
{
  lambda_2e65af918980dba5b69be6ba8db03fd1_::__lambda_2e65af918980dba5b69be6ba8db03fd1_((__int64)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
