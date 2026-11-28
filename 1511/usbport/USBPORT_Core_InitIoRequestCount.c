/*
 * XREFs of USBPORT_Core_InitIoRequestCount @ 0x1C001B848
 * Callers:
 *     USBPORT_InitStateVars @ 0x1C00062F0 (USBPORT_InitStateVars.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C001AF1C (USBPORT_CreateRootHubPdo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_Core_InitIoRequestCount(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  *(_DWORD *)(v1 + 520) = -1;
  *(_DWORD *)(v1 + 524) = -1;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 512));
  *(_QWORD *)(v1 + 536) = v1 + 528;
  *(_QWORD *)(v1 + 528) = v1 + 528;
  KeInitializeEvent((PRKEVENT)(v1 + 664), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(v1 + 744), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(v1 + 776), NotificationEvent, 1u);
  return 0LL;
}
