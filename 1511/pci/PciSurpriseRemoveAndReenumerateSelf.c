/*
 * XREFs of PciSurpriseRemoveAndReenumerateSelf @ 0x1C0013070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciSurpriseRemoveAndReenumerateSelf(__int64 a1)
{
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x80000000uLL);
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 80) + 232LL), BusRelations);
}
