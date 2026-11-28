/*
 * XREFs of ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x18015A100
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x1800B8CC8 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x18015A0A8 (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::ProcessDelayActivation(CDefView *this)
{
  CDefView *v1; // rbx

  v1 = (CDefView *)((char *)this - 328);
  CDefView::_ClearCachedSelection((CDefView *)((char *)this - 328));
  CDefView::_ProcessDelayActivationWorker(v1);
  return 0LL;
}
