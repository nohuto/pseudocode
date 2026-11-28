/*
 * XREFs of NtfsGetDiskGeometry @ 0x1C0135578
 * Callers:
 *     NtfsInitializeDevice @ 0x1C01348AC (NtfsInitializeDevice.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C01360C8 (NtfsDeviceIoControl.c)
 */

char __fastcall NtfsGetDiskGeometry(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char v8; // si
  int SectorSizeInformation; // eax
  __int64 v10; // r9
  int v11; // edi
  int v12; // eax
  int v13; // edi
  __int64 v15; // [rsp+50h] [rbp-18h] BYREF

  v8 = 0;
  if ( (unsigned int)NtfsDeviceIoControl(a1, a2, 458788LL, 0LL, 0LL, 0, 0LL, 0, 0LL) == -1073741662 )
  {
    IoSetDeviceToVerify(KeGetCurrentThread(), 0LL);
    v8 = 1;
  }
  SectorSizeInformation = FsRtlGetSectorSizeInformation(a2, a3);
  v11 = SectorSizeInformation;
  if ( SectorSizeInformation < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)SectorSizeInformation, 1189278LL);
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 1189278LL);
  }
  LOBYTE(v10) = 2;
  *(_BYTE *)(*(_QWORD *)(a1 + 64) + 8817LL) ^= (*(_BYTE *)(*(_QWORD *)(a1 + 64) + 8817LL) ^ ~(2
                                                                                            * *(_BYTE *)(*(_QWORD *)(a1 + 64) + 372LL))) & 2;
  *(_BYTE *)(*(_QWORD *)(a1 + 64) + 8817LL) ^= (*(_BYTE *)(*(_QWORD *)(a1 + 64) + 8817LL) ^ ~(2
                                                                                            * *(_BYTE *)(*(_QWORD *)(a1 + 64) + 372LL))) & 4;
  if ( a4 )
  {
    v15 = 0LL;
    v12 = NtfsDeviceIoControl(a1, a2, 475228LL, v10, 0LL, 0, &v15, 8, 0LL);
    v13 = v12;
    if ( v12 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 1189301LL);
      NtfsRaiseStatusInternal(a1, v13, 0, 0, 1189301LL);
    }
    *a4 = v15;
  }
  return v8;
}
