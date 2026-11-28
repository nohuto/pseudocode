/*
 * XREFs of NtfsFreeRepairItem @ 0x1C0043D4C
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostRepairRequest @ 0x1C0044700 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C0044CA0 (NtfsProcessRepairQueue.c)
 * Callees:
 *     NtfsUninitializeCorruptionReference @ 0x1C01A8F6C (NtfsUninitializeCorruptionReference.c)
 */

void __fastcall NtfsFreeRepairItem(_QWORD *P)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)P[18];
  if ( v2 )
    ObfDereferenceObject(v2);
  v3 = (void *)P[21];
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  NtfsUninitializeCorruptionReference(P + 12);
  ExFreePoolWithTag(P, 0);
  _InterlockedIncrement((_DWORD *)&xmmword_1C007E7C0 + 1);
}
