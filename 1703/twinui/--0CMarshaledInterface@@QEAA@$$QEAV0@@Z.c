/*
 * XREFs of ??0CMarshaledInterface@@QEAA@$$QEAV0@@Z @ 0x18018788C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4de2082f8d92723017ebdb5676c04982___::CTaskWrapper__lambda_4de2082f8d92723017ebdb5676c04982_____lambda_4de2082f8d92723017ebdb5676c04982___ @ 0x1801A4454 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4de2082f8d92723017ebdb5676c04982___--CTaskW.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_70b3c21625f22b456f817e47f2c0e20d___ @ 0x1801B73BC (Windows--Internal--ComTaskPool--QueueTask__lambda_70b3c21625f22b456f817e47f2c0e20d___.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___::CTaskWrapper__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e_____lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___ @ 0x180325848 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___--CTaskW.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a_____lambda_a9157f888c62e5d9993322ebdc96129a___ @ 0x180406034 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a9157f888c62e.c)
 * Callees:
 *     <none>
 */

void __fastcall CMarshaledInterface::CMarshaledInterface(CMarshaledInterface *this, CMarshaledInterface *other)
{
  this->_spMarshal.ptr_ = 0LL;
  if ( this != other )
  {
    this->_spMarshal.ptr_ = other->_spMarshal.ptr_;
    other->_spMarshal.ptr_ = 0LL;
  }
}
