/*
 * XREFs of PciPassIrp @ 0x1C0006078
 * Callers:
 *     PciBus_QueryInterface @ 0x1C00342C0 (PciBus_QueryInterface.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0038F70 (PciBus_QueryDeviceRelations.c)
 *     PciDispatchSystemControl @ 0x1C0043480 (PciDispatchSystemControl.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciPassIrp(__int64 a1, _IRP *a2)
{
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 224), a2);
}
