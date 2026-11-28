/*
 * XREFs of ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x1801C6F10
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801D53EC (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::ProcessDelayActivation(CDefView *this)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)((char *)this - 328);
  SafeRelease<IShellItemArray>((__int64 *)this + 90);
  SafeRelease<IShellItemArray>(v1 + 132);
  CDefView::_ProcessDelayActivationWorker((CDefView *)v1);
  return 0LL;
}
