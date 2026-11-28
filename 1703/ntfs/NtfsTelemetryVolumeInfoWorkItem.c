/*
 * XREFs of NtfsTelemetryVolumeInfoWorkItem @ 0x1C0141690
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C010A2F4 (NtfsTelemetryVolumeInfo.c)
 *     NtfsMessageText @ 0x1C0141740 (NtfsMessageText.c)
 */

void __fastcall NtfsTelemetryVolumeInfoWorkItem(_QWORD *a1)
{
  __int64 v2; // rbx
  ULONG_PTR v3; // rax
  _BYTE v4[56]; // [rsp+30h] [rbp-38h] BYREF

  memset(v4, 0, 0x28uLL);
  v2 = a1[8];
  a1[17] = a1 + 16;
  a1[16] = a1 + 16;
  a1[15] = a1 + 14;
  a1[14] = a1 + 14;
  NtfsMessageText(0x1F00u);
  v3 = NtfsInitializeTopLevelIrp((__int64)v4, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)a1, v3);
  a1[9] = 0LL;
  KeEnterCriticalRegion();
  NtfsTelemetryVolumeInfo((__int64)a1, v2);
  NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 272));
  KeLeaveCriticalRegion();
}
