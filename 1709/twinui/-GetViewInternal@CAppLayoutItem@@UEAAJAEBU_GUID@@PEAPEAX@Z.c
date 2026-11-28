/*
 * XREFs of ?GetViewInternal@CAppLayoutItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AA050
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutItem::GetViewInternal(CAppLayoutItem *this, const _GUID *riid, void **ppv)
{
  IApplicationView *ptr; // rcx
  __int64 result; // rax

  ptr = this->_spView.ptr_;
  result = 2147943568LL;
  if ( ptr )
    return ptr->QueryInterface(ptr, riid, ppv);
  return result;
}
