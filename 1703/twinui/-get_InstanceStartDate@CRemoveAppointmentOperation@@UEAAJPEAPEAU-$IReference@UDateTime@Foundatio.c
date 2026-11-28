/*
 * XREFs of ?get_InstanceStartDate@CRemoveAppointmentOperation@@UEAAJPEAPEAU?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1801B0BF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRemoveAppointmentOperation::get_InstanceStartDate(
        CRemoveAppointmentOperation *this,
        Windows::Foundation::IReference<Windows::Foundation::DateTime> **ppInstanceStartDate)
{
  Windows::Foundation::IReference<Windows::Foundation::DateTime> *ptr; // rcx

  *ppInstanceStartDate = 0LL;
  if ( this->_spInstanceStartDate.ptr_ )
  {
    ptr = this->_spInstanceStartDate.ptr_;
    if ( ptr )
      ptr->AddRef(ptr);
    *ppInstanceStartDate = this->_spInstanceStartDate.ptr_;
  }
  return 0LL;
}
