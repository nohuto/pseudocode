/*
 * XREFs of NtfsDiskSpaceUsageWorker @ 0x1C011DD10
 * Callers:
 *     <none>
 * Callees:
 *     Template_jqzr1xxt @ 0x1C00233A8 (Template_jqzr1xxt.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRepairGetVolumeId @ 0x1C011E034 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C012360C (NtfsFillVcbVolumeGuid.c)
 */

void __fastcall NtfsDiskSpaceUsageWorker(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v3; // rbx
  signed __int64 v4; // rsi
  signed __int64 v5; // r14
  int v6; // r8d
  __int64 v7; // r8
  unsigned __int16 v8; // [rsp+58h] [rbp-30h] BYREF
  PVOID P; // [rsp+60h] [rbp-28h]
  char v10; // [rsp+90h] [rbp+8h] BYREF
  signed __int64 v11; // [rsp+A0h] [rbp+18h]
  signed __int64 v12; // [rsp+A8h] [rbp+20h]

  v2 = a1;
  v10 = 0;
  v3 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(v3 + 8352);
  v11 = v4;
  v5 = *(_QWORD *)(v3 + 8360);
  NtfsFillVcbVolumeGuid(a1, a2);
  LOBYTE(v6) = 1;
  NtfsRepairGetVolumeId(v2, v3, v6, (unsigned int)&v8, (__int64)&v10);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
    Template_jqzr1xxt(
      v8 >> 1,
      *(_QWORD *)(*(_QWORD *)(v3 + 240) + 16LL),
      v7,
      v3 + 7856,
      v8 >> 1,
      (__int64)P,
      v4 << *(_BYTE *)(v3 + 480),
      v5 << *(_BYTE *)(v3 + 480),
      BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 240) + 16LL) + 48LL)) & 1);
  v12 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(v3 + 296),
          0x8000000000000000uLL,
          0x8000000000000000uLL);
  _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 8352), v12, v11);
  _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 8360), v12, v5);
  if ( v10 )
    ExFreePoolWithTag(P, 0);
}
