/*
 * XREFs of NtfsOpenExistingEncryptedStream @ 0x1C003853C
 * Callers:
 *     NtfsEncryptionCreateCallback @ 0x1C00C3830 (NtfsEncryptionCreateCallback.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsOpenExistingEncryptedStream(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (dword_1C0073F50 & 0x80u) == 0 && (*(_DWORD *)(a3 + 160) & 0x10000000) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 673491);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 673491LL);
  }
  if ( *(_BYTE *)(a2 + 444) && (*(_DWORD *)(a3 + 160) & 0x10000000) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 673504);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 673504LL);
  }
  if ( (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
    return 131080LL;
  else
    return (*(_DWORD *)(a3 + 160) & 0x4000 | 0x8000800u) >> 10;
}
