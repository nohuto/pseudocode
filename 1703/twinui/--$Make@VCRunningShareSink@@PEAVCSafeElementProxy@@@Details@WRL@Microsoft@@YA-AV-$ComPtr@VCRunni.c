/*
 * XREFs of ??$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRunningShareSink@@@12@$$QEAPEAVCSafeElementProxy@@@Z @ 0x1804060CC
 * Callers:
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x180409644 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CRunningShareSink@@QEAA@PEAVCSafeElementProxy@@@Z @ 0x18040646C (--0CRunningShareSink@@QEAA@PEAVCSafeElementProxy@@@Z.c)
 */

Microsoft::WRL::ComPtr<CRunningShareSink> *__fastcall Microsoft::WRL::Details::Make<CRunningShareSink,CSafeElementProxy *>(
        Microsoft::WRL::ComPtr<CRunningShareSink> *result,
        CSafeElementProxy **arg1)
{
  CRunningShareSink *v4; // rax
  CRunningShareSink *v5; // rax
  CRunningShareSink *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (CRunningShareSink *)operator new(0x38uLL, &std::nothrow);
  if ( v4 )
  {
    CRunningShareSink::CRunningShareSink(v4, *arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
