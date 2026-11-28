/*
 * XREFs of ??$Make@VCDevicesCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesCharmSQMWriter@@@12@XZ @ 0x1803BD648
 * Callers:
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x1803C0290 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CDevicesCharmSQMWriter@@QEAA@XZ @ 0x1803BE330 (--0CDevicesCharmSQMWriter@@QEAA@XZ.c)
 */

Microsoft::WRL::ComPtr<CDevicesCharmSQMWriter> *__fastcall Microsoft::WRL::Details::Make<CDevicesCharmSQMWriter,>(
        Microsoft::WRL::ComPtr<CDevicesCharmSQMWriter> *result)
{
  CDevicesCharmSQMWriter *v2; // rax
  CDevicesCharmSQMWriter *v3; // rax
  CDevicesCharmSQMWriter *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (CDevicesCharmSQMWriter *)operator new(0x170uLL, &std::nothrow);
  if ( v2 )
  {
    CDevicesCharmSQMWriter::CDevicesCharmSQMWriter(v2);
    v4 = v3;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
