/*
 * XREFs of NtfsDiskSpaceUsageWorker @ 0x1C015D3B0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0jqzr1xxt @ 0x1C002B6F0 (McTemplateK0jqzr1xxt.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRepairGetVolumeId @ 0x1C01330CC (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0136CC0 (NtfsFillVcbVolumeGuid.c)
 */

void __fastcall NtfsDiskSpaceUsageWorker(__int64 a1)
{
  __int64 v2; // rbx
  signed __int64 v3; // rsi
  signed __int64 v4; // r14
  __int64 v5; // r8
  unsigned __int16 v6; // [rsp+58h] [rbp-30h] BYREF
  PVOID P; // [rsp+60h] [rbp-28h]
  char v8; // [rsp+90h] [rbp+8h] BYREF
  signed __int64 v9; // [rsp+A0h] [rbp+18h]
  signed __int64 v10; // [rsp+A8h] [rbp+20h]

  v8 = 0;
  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(v2 + 8288);
  v9 = v3;
  v4 = *(_QWORD *)(v2 + 8296);
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, v2, 1, (__int64)&v6, &v8);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
    McTemplateK0jqzr1xxt(
      v6 >> 1,
      *(_QWORD *)(*(_QWORD *)(v2 + 240) + 16LL),
      v5,
      v2 + 7792,
      v6 >> 1,
      (__int64)P,
      v3 << *(_BYTE *)(v2 + 480),
      v4 << *(_BYTE *)(v2 + 480),
      BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 240) + 16LL) + 48LL)) & 1);
  v10 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(v2 + 296),
          0x8000000000000000uLL,
          0x8000000000000000uLL);
  _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8288), v10, v9);
  _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8296), v10, v4);
  if ( v8 )
    ExFreePoolWithTag(P, 0);
}
