/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_e420f0dfe540dc08718799791527a033_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180397B90
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e420f0dfe540dc08718799791527a033_::__lambda_e420f0dfe540dc08718799791527a033_ @ 0x1803974B4 (_lambda_e420f0dfe540dc08718799791527a033_--__lambda_e420f0dfe540dc08718799791527a033_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e420f0dfe540dc08718799791527a033> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e420f0dfe540dc08718799791527a033_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e420f0dfe540dc08718799791527a033> > *this,
        char a2)
{
  lambda_e420f0dfe540dc08718799791527a033_::__lambda_e420f0dfe540dc08718799791527a033_((__int64)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
