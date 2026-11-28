/*
 * XREFs of ?GetAt@CAppLayoutOperation@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804E14F0
 * Callers:
 *     ?GetAt@CAppLayoutOperation@@W7EAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180137740 (-GetAt@CAppLayoutOperation@@W7EAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperation::GetAt(
        CAppLayoutOperation *this,
        unsigned int iOpItem,
        const _GUID *riid,
        void **ppv)
{
  __int64 result; // rax
  IAppLayoutOperationItem *ptr; // rcx

  *ppv = 0LL;
  result = 2147942487LL;
  if ( iOpItem < this->_rgOpItems._celem )
  {
    ptr = this->_rgOpItems._parray[iOpItem].ptr_;
    return ptr->QueryInterface(ptr, riid, ppv);
  }
  return result;
}
