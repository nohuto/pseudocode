/*
 * XREFs of ?Initialize@?$CWeakRefSource@VCScrollViewerHost@@@WeakReference@@QEAAJPEAVCScrollViewerHost@@@Z @ 0x1802FECB8
 * Callers:
 *     ?RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800D70B4 (-RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMet.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VCScrollViewerHost@@@WeakReference@@V12@AEAPEAVCScrollViewerHost@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VCScrollViewerHost@@@WeakReference@@AEAPEAVCScrollViewerHost@@@Z @ 0x1802FEC24 (--$MakeAndInitialize@V-$CWeakReference@VCScrollViewerHost@@@WeakReference@@V12@AEAPEAVCScrollVie.c)
 */

__int64 __fastcall WeakReference::CWeakRefSource<CScrollViewerHost>::Initialize(
        WeakReference::CWeakRefSource<CScrollViewerHost> *this,
        CScrollViewerHost *pRef)
{
  WeakReference::CWeakReference<CScrollViewerHost> *ptr; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  CScrollViewerHost *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = pRef;
  ptr = this->_spWeakRef.ptr_;
  if ( ptr )
  {
    this->_spWeakRef.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v4 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<CScrollViewerHost>,WeakReference::CWeakReference<CScrollViewerHost>,CScrollViewerHost * &>(
         &this->_spWeakRef.ptr_,
         &v8);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x31u, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", v4);
  return v5;
}
