/*
 * XREFs of ??$Make@VCMouseGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x1802E890C
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1802E9F30 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CMouseGestureProvider@@QEAA@XZ @ 0x1802ED2E0 (--0CMouseGestureProvider@@QEAA@XZ.c)
 */

Microsoft::WRL::ComPtr<CMouseGestureProvider> *__fastcall Microsoft::WRL::Details::Make<CMouseGestureProvider>(
        Microsoft::WRL::ComPtr<CMouseGestureProvider> *result)
{
  CMouseGestureProvider *v2; // rax
  CMouseGestureProvider *v3; // rax
  CMouseGestureProvider *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (CMouseGestureProvider *)operator new(0x58uLL, &std::nothrow);
  if ( v2 )
  {
    CMouseGestureProvider::CMouseGestureProvider(v2);
    v4 = v3;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
