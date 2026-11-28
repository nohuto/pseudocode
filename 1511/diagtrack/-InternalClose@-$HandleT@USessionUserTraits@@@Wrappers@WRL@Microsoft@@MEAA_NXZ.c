/*
 * XREFs of ?InternalClose@?$HandleT@USessionUserTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800C8A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::WRL::Wrappers::HandleT<SessionUserTraits>::InternalClose(__int64 a1)
{
  UMgrFreeSessionUsers(*(_QWORD *)(a1 + 8));
  return 1;
}
