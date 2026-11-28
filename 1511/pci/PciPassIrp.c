/*
 * XREFs of PciPassIrp @ 0x1C0006E00
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C0035190 (PciBus_QueryDeviceRelations.c)
 *     PciBus_QueryInterface @ 0x1C003A2B0 (PciBus_QueryInterface.c)
 *     PciDispatchSystemControl @ 0x1C003F150 (PciDispatchSystemControl.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciPassIrp(__int64 a1, _IRP *a2)
{
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 224), a2);
}
