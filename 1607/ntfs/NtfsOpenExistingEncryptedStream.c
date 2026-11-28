/*
 * XREFs of NtfsOpenExistingEncryptedStream @ 0x1C0036474
 * Callers:
 *     NtfsEncryptionCreateCallback @ 0x1C00DA1F0 (NtfsEncryptionCreateCallback.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsOpenExistingEncryptedStream(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (dword_1C0078E70 & 0x80u) == 0 && (*(_DWORD *)(a3 + 160) & 0x10000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 674155LL);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 674155LL);
  }
  if ( *(_BYTE *)(a2 + 444) && (*(_DWORD *)(a3 + 160) & 0x10000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 674168LL);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 674168LL);
  }
  if ( (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
    return 131080LL;
  else
    return (*(_DWORD *)(a3 + 160) & 0x4000 | 0x8000800u) >> 10;
}
