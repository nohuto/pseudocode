/*
 * XREFs of ?GetView@CAppLayoutOperationItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AAD10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperationItem::GetView(CAppLayoutOperationItem *this, const _GUID *riid, void **ppv)
{
  __int64 result; // rax
  IApplicationView *ptr; // rcx

  *ppv = 0LL;
  result = 2147943568LL;
  ptr = this->_spView.ptr_;
  if ( ptr )
    return ((__int64 (__fastcall *)(IApplicationView *, const _GUID *))ptr->QueryInterface)(ptr, riid);
  return result;
}
