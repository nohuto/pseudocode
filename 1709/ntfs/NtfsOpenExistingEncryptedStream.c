/*
 * XREFs of NtfsOpenExistingEncryptedStream @ 0x1C003DBC0
 * Callers:
 *     NtfsEncryptionCreateCallback @ 0x1C00C6F40 (NtfsEncryptionCreateCallback.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsOpenExistingEncryptedStream(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (dword_1C00841F0 & 0x80u) == 0 && (*(_DWORD *)(a3 + 160) & 0x10000000) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 674978LL);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 674978LL);
  }
  if ( *(_BYTE *)(a2 + 444) && (*(_DWORD *)(a3 + 160) & 0x10000000) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 674991LL);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 674991LL);
  }
  if ( (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
    return 131080LL;
  else
    return (*(_DWORD *)(a3 + 160) & 0x4000 | 0x8000800u) >> 10;
}
