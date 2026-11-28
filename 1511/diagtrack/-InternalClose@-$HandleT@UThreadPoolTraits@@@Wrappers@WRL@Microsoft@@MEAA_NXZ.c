/*
 * XREFs of ?InternalClose@?$HandleT@UThreadPoolTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180003360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::WRL::Wrappers::HandleT<ThreadPoolTraits>::InternalClose(__int64 a1)
{
  CloseThreadpool(*(PTP_POOL *)(a1 + 8));
  return 1;
}
