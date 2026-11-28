/*
 * XREFs of NtfsOnDiskFullWorker @ 0x1C017DF00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_jqzr1qzr3tx @ 0x1C0036F30 (Template_jqzr1qzr3tx.c)
 *     NtfsRepairGetVolumeId @ 0x1C01086FC (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C010E4A8 (NtfsFillVcbVolumeGuid.c)
 */

void __fastcall NtfsOnDiskFullWorker(__int64 a1, __int64 *a2)
{
  unsigned __int64 v2; // rbp
  __int64 v5; // rsi
  _OWORD *ActivityIdThread; // rax
  signed __int64 v7; // rax
  _BYTE v8[80]; // [rsp+D0h] [rbp+D0h] BYREF

  v2 = (unsigned __int64)v8 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v2 + 24) = a2;
  v5 = *(_QWORD *)(a1 + 64);
  *(_BYTE *)v2 = 0;
  ActivityIdThread = *(_OWORD **)(a1 + 80);
  if ( ActivityIdThread || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1)) != 0LL )
  {
    *(_OWORD *)(((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = *ActivityIdThread;
    *(_QWORD *)(((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = ((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                       + 40;
  }
  else
  {
    *(_QWORD *)(((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
  }
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, v5, 1, v2 + 8, (_BYTE *)((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFC0uLL));
  v7 = _InterlockedCompareExchange64(
         (volatile signed __int64 *)(v5 + 288),
         0x8000000000000000uLL,
         0x8000000000000000uLL);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
    Template_jqzr1qzr3tx(
      *(unsigned __int16 *)a2 >> 1,
      *(unsigned __int16 *)(((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFC0uLL) + 8) >> 1,
      *(const GUID **)(((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
      v5 + 7800,
      *(unsigned __int16 *)(((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFC0uLL) + 8) >> 1,
      *(_QWORD *)(((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
      *(unsigned __int16 *)a2 >> 1,
      a2[1],
      BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 232) + 16LL) + 48LL)) & 1,
      v7 << *(_BYTE *)(v5 + 472));
  if ( *(_BYTE *)v2 )
    ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10), 0);
  ExFreePoolWithTag(a2, 0);
}
