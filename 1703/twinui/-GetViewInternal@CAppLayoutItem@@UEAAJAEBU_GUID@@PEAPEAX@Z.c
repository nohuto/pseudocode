/*
 * XREFs of ?GetViewInternal@CAppLayoutItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E5F00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutItem::GetViewInternal(CAppLayoutItem *this, const _GUID *riid, void **ppv)
{
  __int64 result; // rax

  result = 2147943568LL;
  if ( this->_spView.ptr_ )
    return ((__int64 (__fastcall *)(IApplicationView *, const _GUID *, void **))this->_spView.ptr_->QueryInterface)(
             this->_spView.ptr_,
             riid,
             ppv);
  return result;
}
