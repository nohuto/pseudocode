/*
 * XREFs of ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x1802AEB80
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x180088E98 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1802BAC00 (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::ProcessDelayActivation(CDefView *this)
{
  CDefView *v1; // rbx

  v1 = (CDefView *)((char *)this - 328);
  CDefView::_ClearCachedSelection((CDefView *)((char *)this - 328));
  CDefView::_ProcessDelayActivationWorker(v1);
  return 0LL;
}
