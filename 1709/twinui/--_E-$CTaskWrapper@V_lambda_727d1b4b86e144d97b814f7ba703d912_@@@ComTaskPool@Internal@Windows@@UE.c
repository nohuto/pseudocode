/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_727d1b4b86e144d97b814f7ba703d912_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180397B50
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_727d1b4b86e144d97b814f7ba703d912_::__lambda_727d1b4b86e144d97b814f7ba703d912_ @ 0x18039748C (_lambda_727d1b4b86e144d97b814f7ba703d912_--__lambda_727d1b4b86e144d97b814f7ba703d912_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_727d1b4b86e144d97b814f7ba703d912> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_727d1b4b86e144d97b814f7ba703d912_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_727d1b4b86e144d97b814f7ba703d912> > *this,
        char a2)
{
  lambda_727d1b4b86e144d97b814f7ba703d912_::__lambda_727d1b4b86e144d97b814f7ba703d912_((__int64)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
