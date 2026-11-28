/*
 * XREFs of ?InternalClose@?$HandleT@UBootStatusHandleTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180087470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::WRL::Wrappers::HandleT<BootStatusHandleTraits>::InternalClose(__int64 a1)
{
  RtlUnlockBootStatusData(*(HANDLE *)(a1 + 8));
  return 1;
}
