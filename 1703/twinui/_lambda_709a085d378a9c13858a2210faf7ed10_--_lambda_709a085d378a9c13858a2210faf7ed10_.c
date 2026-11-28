/*
 * XREFs of _lambda_709a085d378a9c13858a2210faf7ed10_::_lambda_709a085d378a9c13858a2210faf7ed10_ @ 0x180315FC4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_709a085d378a9c13858a2210faf7ed10___ @ 0x180315F34 (Windows--Internal--ComTaskPool--QueueTask__lambda_709a085d378a9c13858a2210faf7ed10___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_709a085d378a9c13858a2210faf7ed10_::_lambda_709a085d378a9c13858a2210faf7ed10_(
        CWinRTAppIconLoader::RuntimeClassInitialize::__l18::<lambda_709a085d378a9c13858a2210faf7ed10> *__that,
        CWinRTAppIconLoader::RuntimeClassInitialize::__l18::<lambda_709a085d378a9c13858a2210faf7ed10> *a2)
{
  AgileGitPtr *p_spAgileResult; // rsi
  IAgileReference *ptr; // rbp

  __that->spWinRTView.ptr_ = 0LL;
  if ( __that != a2 )
  {
    __that->spWinRTView.ptr_ = a2->spWinRTView.ptr_;
    a2->spWinRTView.ptr_ = 0LL;
  }
  p_spAgileResult = &__that->spAgileResult;
  __that->spAgileResult._spAgileReference.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&__that->spAgileResult);
  ptr = a2->spAgileResult._spAgileReference.ptr_;
  a2->spAgileResult._spAgileReference.ptr_ = 0LL;
  if ( p_spAgileResult->_spAgileReference.ptr_ )
    p_spAgileResult->_spAgileReference.ptr_->Release(p_spAgileResult->_spAgileReference.ptr_);
  p_spAgileResult->_spAgileReference.ptr_ = ptr;
  __that->pResult = a2->pResult;
  __that->sizeBitmap = a2->sizeBitmap;
  __that->sizeBackground = a2->sizeBackground;
  __that->sizeIcon = a2->sizeIcon;
  __that->dpi = a2->dpi;
}
