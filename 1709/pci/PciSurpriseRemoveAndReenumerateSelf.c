/*
 * XREFs of PciSurpriseRemoveAndReenumerateSelf @ 0x1C00165C0
 * Callers:
 *     PciPowerUpDeviceTimerDpc @ 0x1C0015800 (PciPowerUpDeviceTimerDpc.c)
 * Callees:
 *     <none>
 */

void __fastcall PciSurpriseRemoveAndReenumerateSelf(__int64 a1)
{
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1440), 0x80000000uLL);
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 80) + 232LL), BusRelations);
}
