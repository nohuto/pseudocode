/*
 * XREFs of FdoRemoveDevice @ 0x1C00245E8
 * Callers:
 *     DispatchFdoPnp @ 0x1C001B510 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0004470 (WPP_RECORDER_SF_qq.c)
 *     PrepareParentFDOForRemove @ 0x1C000E3F4 (PrepareParentFDOForRemove.c)
 *     FreeParentFDOResources @ 0x1C00234E4 (FreeParentFDOResources.c)
 */

__int64 __fastcall FdoRemoveDevice(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx

  v2 = a2;
  WPP_RECORDER_SF_qq(
    *(_QWORD *)(a1 + 1368),
    4u,
    2u,
    0xFu,
    (__int64)&WPP_6f00f4c94c65b3c40a9c0a0879ae04e8_Traceguids,
    *(_QWORD *)(a1 + 32),
    a2);
  PrepareParentFDOForRemove(a1, v2);
  v2->IoStatus.Status = 0;
  ++v2->CurrentLocation;
  ++v2->Tail.Overlay.CurrentStackLocation;
  LODWORD(v2) = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v2);
  IoDetachDevice(*(PDEVICE_OBJECT *)(a1 + 40));
  FreeParentFDOResources(a1);
  return (unsigned int)v2;
}
