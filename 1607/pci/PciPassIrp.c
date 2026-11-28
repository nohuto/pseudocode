/*
 * XREFs of PciPassIrp @ 0x1C0006670
 * Callers:
 *     PciBus_QueryInterface @ 0x1C0031670 (PciBus_QueryInterface.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0037320 (PciBus_QueryDeviceRelations.c)
 *     PciDispatchSystemControl @ 0x1C003F520 (PciDispatchSystemControl.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciPassIrp(__int64 a1, _IRP *a2)
{
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 224), a2);
}
