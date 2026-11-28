/*
 * XREFs of ?GetTitlebarConfiguration@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18008CBA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ApplicationViewOperation::GetTitlebarConfiguration(
        ApplicationViewOperation *this,
        IApplicationViewTitlebarConfiguration **ppConfiguration)
{
  IApplicationViewTitlebarConfiguration *ptr; // rcx

  *ppConfiguration = 0LL;
  if ( !this->m_titleBarConfiguration.ptr_ )
    return 2147943568LL;
  ptr = this->m_titleBarConfiguration.ptr_;
  if ( ptr )
    ptr->AddRef(ptr);
  *ppConfiguration = this->m_titleBarConfiguration.ptr_;
  return 0LL;
}
