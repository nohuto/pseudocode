/*
 * XREFs of ??$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRunningShareSink@@@12@$$QEAPEAVCSafeElementProxy@@@Z @ 0x1803D09D0
 * Callers:
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x1803D3EE4 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CRunningShareSink@@QEAA@PEAVCSafeElementProxy@@@Z @ 0x1803D0D0C (--0CRunningShareSink@@QEAA@PEAVCSafeElementProxy@@@Z.c)
 */

Microsoft::WRL::ComPtr<CRunningShareSink> *__fastcall Microsoft::WRL::Details::Make<CRunningShareSink,CSafeElementProxy *>(
        Microsoft::WRL::ComPtr<CRunningShareSink> *result,
        CSafeElementProxy **<args_0>)
{
  CRunningShareSink *v4; // rax
  CRunningShareSink *v5; // rax
  CRunningShareSink *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (CRunningShareSink *)operator new(0x48uLL, &std::nothrow);
  if ( v4 )
  {
    CRunningShareSink::CRunningShareSink(v4, *<args_0>);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
