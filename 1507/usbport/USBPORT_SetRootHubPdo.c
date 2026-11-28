/*
 * XREFs of USBPORT_SetRootHubPdo @ 0x1C001FAA4
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C000BC40 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_DerefRootHubPdo @ 0x1C0009B98 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_iRefRootHubPdo @ 0x1C000AAA0 (USBPORT_iRefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 */

_QWORD *__fastcall USBPORT_SetRootHubPdo(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // al
  _QWORD *v6; // rsi
  KIRQL v7; // r15

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1048));
  v6 = *(_QWORD **)(v2 + 1040);
  v7 = v5;
  *(_QWORD *)(v2 + 1040) = a2;
  if ( a2 )
    USBPORT_iRefRootHubPdo(a1, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1048), v7);
  if ( v6 )
    USBPORT_DerefRootHubPdo(a1, v6, 0);
  return v6;
}
