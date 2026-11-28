/*
 * XREFs of wil::details::ScopeExitFn__lambda_1b97277dfd06d1a10fbbec949ac204fa___::_ScopeExitFn__lambda_1b97277dfd06d1a10fbbec949ac204fa___ @ 0x180371B68
 * Callers:
 *     _DDAScreenCapture::GetScreenCaptureAsWicBitmapSource_::_1_::dtor$5 @ 0x180372264 (_DDAScreenCapture--GetScreenCaptureAsWicBitmapSource_--_1_--dtor$5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_1b97277dfd06d1a10fbbec949ac204fa___::_ScopeExitFn__lambda_1b97277dfd06d1a10fbbec949ac204fa___(
        Microsoft::WRL::ComPtr<ITaskService> *a1)
{
  if ( LOBYTE(a1[2].ptr_) )
  {
    LOBYTE(a1[2].ptr_) = 0;
    (*((void (__fastcall **)(ITaskService_vtbl *, ITaskService *, _QWORD))a1[1].ptr_[14].QueryInterface + 15))(
      a1[1].ptr_[14].__vftable,
      a1->ptr_,
      0LL);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
