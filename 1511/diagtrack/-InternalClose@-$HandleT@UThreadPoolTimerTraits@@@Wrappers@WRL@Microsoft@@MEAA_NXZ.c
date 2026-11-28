/*
 * XREFs of ?InternalClose@?$HandleT@UThreadPoolTimerTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180006F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::WRL::Wrappers::HandleT<ThreadPoolTimerTraits>::InternalClose(__int64 a1)
{
  _TP_TIMER *v1; // rbx

  v1 = *(_TP_TIMER **)(a1 + 8);
  SetThreadpoolTimer(v1, 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(v1, 1);
  CloseThreadpoolTimer(v1);
  return 1;
}
