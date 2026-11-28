/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18040AA20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800B8394 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_55e4a70eac7ec79067a576c381433d79> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_55e4a70eac7ec79067a576c381433d79_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_55e4a70eac7ec79067a576c381433d79> > *this,
        char a2)
{
  CAgileObjectContainer *ptr; // rcx
  std::_Ref_count_base *Rep; // rcx

  ptr = this->_lambda.spMarshalSplashScreenUI.ptr_;
  if ( ptr )
  {
    this->_lambda.spMarshalSplashScreenUI.ptr_ = 0LL;
    CAgileObjectContainer::Release(ptr);
  }
  Rep = this->_lambda.spConfiguration._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
