/*
 * XREFs of SendRemoteWakeNotificationIrp @ 0x1C00131C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SendRemoteWakeNotificationIrp(__int64 a1, __int64 a2)
{
  return IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), *(PIRP *)(*(_QWORD *)(a2 + 384) + 40LL));
}
