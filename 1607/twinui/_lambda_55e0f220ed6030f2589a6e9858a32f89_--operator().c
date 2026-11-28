/*
 * XREFs of _lambda_55e0f220ed6030f2589a6e9858a32f89_::operator() @ 0x180014BE8
 * Callers:
 *     ?_InvokeCallback@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@AEAAXXZ @ 0x1800136B4 (-_InvokeCallback@-$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@AE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompBatchAnimationCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180014A04 (-InternalRelease@-$ComPtr@UIDCompBatchAnimationCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall lambda_55e0f220ed6030f2589a6e9858a32f89_::operator()(__int64 a1)
{
  struct IUnknown *v2; // rcx
  void (*QueryInterface)(void); // rax

  Microsoft::WRL::ComPtr<IDCompBatchAnimationCallback>::InternalRelease((__int64 *)(*(_QWORD *)(a1 + 8) + 56LL));
  v2 = *(struct IUnknown **)(a1 + 8);
  QueryInterface = (void (*)(void))v2->__vftable[4].QueryInterface;
  if ( (char *)QueryInterface == (char *)MultitaskingViewDismissalAnimationCoordinator::OnAnimationFinished )
  {
    MultitaskingViewDismissalAnimationCoordinator::OnAnimationFinished(v2);
  }
  else if ( (char *)QueryInterface == (char *)MultitaskingViewInvocationAnimationCoordinator::OnAnimationFinished )
  {
    MultitaskingViewInvocationAnimationCoordinator::OnAnimationFinished(v2);
  }
  else
  {
    QueryInterface();
  }
}
