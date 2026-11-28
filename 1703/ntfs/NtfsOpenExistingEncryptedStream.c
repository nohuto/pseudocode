/*
 * XREFs of NtfsOpenExistingEncryptedStream @ 0x1C0039DF0
 * Callers:
 *     NtfsEncryptionCreateCallback @ 0x1C00F2780 (NtfsEncryptionCreateCallback.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsOpenExistingEncryptedStream(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (dword_1C007F1D0 & 0x80u) == 0 && (*(_DWORD *)(a3 + 160) & 0x10000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 674272LL);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 674272LL);
  }
  if ( *(_BYTE *)(a2 + 444) && (*(_DWORD *)(a3 + 160) & 0x10000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 674285LL);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 674285LL);
  }
  if ( (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
    return 131080LL;
  else
    return (*(_DWORD *)(a3 + 160) & 0x4000 | 0x8000800u) >> 10;
}
