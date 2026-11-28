/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_3544d064fcc90e50ebd4682c932c0b09_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18040A9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800B8394 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_3544d064fcc90e50ebd4682c932c0b09> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3544d064fcc90e50ebd4682c932c0b09_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_3544d064fcc90e50ebd4682c932c0b09> > *this,
        char a2)
{
  std::_Ref_count_base *Rep; // rcx
  CAgileObjectContainer *ptr; // rcx

  Rep = this->_lambda.spConfiguration._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  ptr = this->_lambda.spMarshalSplashScreenUI.ptr_;
  if ( ptr )
  {
    this->_lambda.spMarshalSplashScreenUI.ptr_ = 0LL;
    CAgileObjectContainer::Release(ptr);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
