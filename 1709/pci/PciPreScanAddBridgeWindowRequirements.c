/*
 * XREFs of PciPreScanAddBridgeWindowRequirements @ 0x1C0053124
 * Callers:
 *     PciPreScanUpdateParent @ 0x1C0042A50 (PciPreScanUpdateParent.c)
 * Callees:
 *     PciPreScanAddBridgeWindowRequirement @ 0x1C0053104 (PciPreScanAddBridgeWindowRequirement.c)
 */

unsigned __int64 __fastcall PciPreScanAddBridgeWindowRequirements(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9

  PciPreScanAddBridgeWindowRequirement(*(_QWORD *)(a1 + 88) + 64LL, *(_QWORD *)(a2 + 88) + 64LL);
  PciPreScanAddBridgeWindowRequirement(*(_QWORD *)(v3 + 88), *(_QWORD *)(v2 + 88));
  return PciPreScanAddBridgeWindowRequirement(*(_QWORD *)(v5 + 88) + 32LL, *(_QWORD *)(v4 + 88) + 32LL);
}
