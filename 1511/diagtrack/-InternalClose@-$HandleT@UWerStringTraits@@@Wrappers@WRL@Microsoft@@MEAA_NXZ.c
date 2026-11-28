/*
 * XREFs of ?InternalClose@?$HandleT@UWerStringTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800CF640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::WRL::Wrappers::HandleT<WerStringTraits>::InternalClose(__int64 a1)
{
  WerpFreeString(*(_QWORD *)(a1 + 8));
  return 1;
}
