/*
 * XREFs of NtfsCatchCorruptionExceptionFilter @ 0x1C003D178
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsCatchCorruptionExceptionFilter(unsigned __int32 **a1)
{
  unsigned __int32 v2; // edx
  unsigned __int32 v3; // ecx

  v2 = **a1;
  if ( NtfsStatusDebugFlags && v2 )
    NtfsStatusTraceAndDebugInternal(0LL, v2, 1180943LL);
  v3 = **a1;
  return v3 == -1073741566 || v3 == -1073741774 || v3 == -1073741741;
}
