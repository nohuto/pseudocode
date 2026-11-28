/*
 * XREFs of NtfsNonCachedResidentRead @ 0x1C0012CD0
 * Callers:
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0012BD4 (NtfsMapUserBufferNoRaise.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C003C3C0 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003C43C (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsNonCachedResidentRead(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, size_t Size)
{
  __int64 v8; // r13
  char v9; // r14
  int v10; // r9d
  __int64 v11; // rsi
  PVOID v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v17; // [rsp+40h] [rbp-108h]
  _QWORD v19[12]; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v20; // [rsp+C0h] [rbp-88h] BYREF
  int v21; // [rsp+C8h] [rbp-80h]
  __int64 v22; // [rsp+E0h] [rbp-68h]
  __int64 v23; // [rsp+E8h] [rbp-60h]

  v8 = *(_QWORD *)(a1 + 64);
  v9 = 0;
  memset(v19, 0, 0x58uLL);
  v17 = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a3 + 168),
                           (PCUNICODE_STRING)(a3 + 248),
                           0LL,
                           0,
                           0LL,
                           v17,
                           (__int64)v19)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    v11 = 0xA9001C0A9BLL;
    NtfsAttachCorruption_BadFRS(a1, 2, 1837723, v10, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9001C0A9BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1837723LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1837723LL);
    goto LABEL_10;
  }
  v11 = v19[0] + *(unsigned __int16 *)(v19[0] + 20LL);
  v12 = NtfsMapUserBufferNoRaise(a2, 16);
  v13 = 0LL;
  if ( !v12 )
  {
LABEL_10:
    v20 = v13;
    v21 = 64;
    v22 = v13;
    v23 = 0x2000LL;
    v12 = (PVOID)NtfsReservedMapBuffer(v8 + 5552, *(_QWORD *)(a2 + 8), &v20, 0LL, Size);
    v9 = 1;
  }
  v14 = (unsigned int)Size + a4;
  if ( v14 > *(_QWORD *)(a3 + 32) || v14 > *(_QWORD *)(a3 + 24) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 1837763, (_DWORD)v12, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x92001C0AC3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1837763LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1837763LL);
  }
  else
  {
    memmove(v12, (const void *)(v11 + a4), (unsigned int)Size);
    *(_QWORD *)(a2 + 56) = (unsigned int)Size;
  }
  if ( v9 )
    NtfsReservedUnmapBuffer(v8 + 5552, &v20);
  return NtfsCleanupAttributeContext(v15, v19);
}
