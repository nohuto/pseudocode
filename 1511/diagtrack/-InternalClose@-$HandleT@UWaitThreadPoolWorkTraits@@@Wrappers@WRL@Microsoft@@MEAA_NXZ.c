/*
 * XREFs of ?InternalClose@?$HandleT@UWaitThreadPoolWorkTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180003330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::WRL::Wrappers::HandleT<WaitThreadPoolWorkTraits>::InternalClose(__int64 a1)
{
  _TP_WORK *v1; // rbx

  v1 = *(_TP_WORK **)(a1 + 8);
  WaitForThreadpoolWorkCallbacks(v1, 1);
  CloseThreadpoolWork(v1);
  return 1;
}
