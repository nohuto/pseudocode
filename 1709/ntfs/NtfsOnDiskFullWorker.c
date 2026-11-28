/*
 * XREFs of NtfsOnDiskFullWorker @ 0x1C01A7480
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0jqzr1qzr3tx @ 0x1C003BE5C (McTemplateK0jqzr1qzr3tx.c)
 *     NtfsRepairGetVolumeId @ 0x1C01330CC (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0136CC0 (NtfsFillVcbVolumeGuid.c)
 */

void __fastcall NtfsOnDiskFullWorker(__int64 a1, __int64 *a2)
{
  __int64 v4; // rsi
  __int128 *ActivityIdThread; // rax
  signed __int64 v6; // rax
  _BYTE v7[8]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int16 v8; // [rsp+58h] [rbp-40h] BYREF
  PVOID P; // [rsp+60h] [rbp-38h]
  __int64 *v10; // [rsp+68h] [rbp-30h]
  const GUID *v11; // [rsp+70h] [rbp-28h]
  __int128 v12; // [rsp+78h] [rbp-20h] BYREF

  v10 = a2;
  v4 = *(_QWORD *)(a1 + 64);
  v7[0] = 0;
  ActivityIdThread = *(__int128 **)(a1 + 80);
  if ( ActivityIdThread || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1, a2)) != 0LL )
  {
    v12 = *ActivityIdThread;
    v11 = (const GUID *)&v12;
  }
  else
  {
    v11 = 0LL;
  }
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, v4, 1, (__int64)&v8, v7);
  v6 = _InterlockedCompareExchange64(
         (volatile signed __int64 *)(v4 + 296),
         0x8000000000000000uLL,
         0x8000000000000000uLL);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
    McTemplateK0jqzr1qzr3tx(
      *(unsigned __int16 *)a2 >> 1,
      v8 >> 1,
      v11,
      v4 + 7792,
      v8 >> 1,
      (__int64)P,
      *(unsigned __int16 *)a2 >> 1,
      a2[1],
      BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 240) + 16LL) + 48LL)) & 1,
      v6 << *(_BYTE *)(v4 + 480));
  if ( v7[0] )
    ExFreePoolWithTag(P, 0);
  ExFreePoolWithTag(a2, 0);
}
