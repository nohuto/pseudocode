/*
 * XREFs of FdoRemoveDevice @ 0x1C0029BCC
 * Callers:
 *     DispatchFdoPnp @ 0x1C0021750 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0004750 (WPP_RECORDER_SF_qq.c)
 *     PrepareParentFDOForRemove @ 0x1C000F458 (PrepareParentFDOForRemove.c)
 *     FreeParentFDOResources @ 0x1C0028A44 (FreeParentFDOResources.c)
 */

__int64 __fastcall FdoRemoveDevice(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx

  v2 = a2;
  WPP_RECORDER_SF_qq(
    *(_QWORD *)(a1 + 1368),
    4u,
    2u,
    0x10u,
    (__int64)&WPP_d28014f16de13cb6cbe18525757868d3_Traceguids,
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
