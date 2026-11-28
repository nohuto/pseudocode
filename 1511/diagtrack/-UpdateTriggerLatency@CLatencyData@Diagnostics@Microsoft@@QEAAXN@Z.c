/*
 * XREFs of ?UpdateTriggerLatency@CLatencyData@Diagnostics@Microsoft@@QEAAXN@Z @ 0x180040D9C
 * Callers:
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z @ 0x180040144 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CLatencyData::UpdateTriggerLatency(_RTL_CRITICAL_SECTION *this, double a2)
{
  double v3; // xmm6_8

  EnterCriticalSection(this);
  v3 = a2 + *(double *)&this[2].LockCount;
  ++this[1].OwningThread;
  *(double *)&this[2].LockCount = v3;
  LeaveCriticalSection(this);
}
