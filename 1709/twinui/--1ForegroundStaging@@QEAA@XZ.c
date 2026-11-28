/*
 * XREFs of ??1ForegroundStaging@@QEAA@XZ @ 0x1802E5E28
 * Callers:
 *     ??1CMultitaskingViewServiceProvider@@UEAA@XZ @ 0x1802E5CDC (--1CMultitaskingViewServiceProvider@@UEAA@XZ.c)
 *     ??1CMultitaskingViewManager@@UEAA@XZ @ 0x1802E87A8 (--1CMultitaskingViewManager@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ForegroundStaging::~ForegroundStaging(ForegroundStaging *this)
{
  IForegroundStagingWindow *ptr; // rcx
  IForegroundStagingWindow *v3; // rcx
  IForegroundStagingWindow *v4; // rcx

  ptr = this->m_window.ptr_;
  if ( ptr )
  {
    ptr->Destroy(ptr);
    v3 = this->m_window.ptr_;
    if ( this->m_window.ptr_ )
    {
      this->m_window.ptr_ = 0LL;
      v3->Release(v3);
    }
  }
  v4 = this->m_window.ptr_;
  if ( this->m_window.ptr_ )
  {
    this->m_window.ptr_ = 0LL;
    v4->Release(v4);
  }
}
