/*
 * XREFs of ?GetView@CAppLayoutOperationItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E6A60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperationItem::GetView(CAppLayoutOperationItem *this, const _GUID *riid, void **ppv)
{
  __int64 result; // rax

  *ppv = 0LL;
  result = 2147943568LL;
  if ( this->_spView.ptr_ )
    return ((__int64 (__fastcall *)(IApplicationView *, const _GUID *))this->_spView.ptr_->QueryInterface)(
             this->_spView.ptr_,
             riid);
  return result;
}
