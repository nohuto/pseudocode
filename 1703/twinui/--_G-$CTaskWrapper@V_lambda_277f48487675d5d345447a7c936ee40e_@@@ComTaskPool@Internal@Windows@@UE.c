/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_277f48487675d5d345447a7c936ee40e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803CD110
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_836f6590a2fca119ff86b9a80cc7df32_::__lambda_836f6590a2fca119ff86b9a80cc7df32_ @ 0x1803CCA58 (_lambda_836f6590a2fca119ff86b9a80cc7df32_--__lambda_836f6590a2fca119ff86b9a80cc7df32_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_836f6590a2fca119ff86b9a80cc7df32> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_277f48487675d5d345447a7c936ee40e_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_836f6590a2fca119ff86b9a80cc7df32> > *this,
        char a2)
{
  lambda_836f6590a2fca119ff86b9a80cc7df32_::__lambda_836f6590a2fca119ff86b9a80cc7df32_((__int64)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
