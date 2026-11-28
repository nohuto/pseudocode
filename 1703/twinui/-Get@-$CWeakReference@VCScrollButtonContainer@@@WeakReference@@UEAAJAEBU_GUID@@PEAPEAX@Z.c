/*
 * XREFs of ?Get@?$CWeakReference@VCScrollButtonContainer@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18032A7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WeakReference::CWeakReference<CScrollButtonContainer>::Get(
        WeakReference::CWeakReference<CScrollButtonContainer> *this,
        const _GUID *riid,
        void **ppv)
{
  CScrollButtonContainer *pRef; // rcx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  pRef = this->_pRef;
  if ( !pRef )
    return 2147943568LL;
  v5 = pRef->QueryInterface(pRef, riid, ppv);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x20u, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", v5);
  return v6;
}
