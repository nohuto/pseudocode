/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_e5b68feff4d94a6a4e6a60a90b357e42_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180444960
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e5b68feff4d94a6a4e6a60a90b357e42_::__lambda_e5b68feff4d94a6a4e6a60a90b357e42_ @ 0x18044465C (_lambda_e5b68feff4d94a6a4e6a60a90b357e42_--__lambda_e5b68feff4d94a6a4e6a60a90b357e42_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e5b68feff4d94a6a4e6a60a90b357e42> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e5b68feff4d94a6a4e6a60a90b357e42_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e5b68feff4d94a6a4e6a60a90b357e42> > *this,
        char a2)
{
  lambda_e5b68feff4d94a6a4e6a60a90b357e42_::__lambda_e5b68feff4d94a6a4e6a60a90b357e42_((__int64)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
