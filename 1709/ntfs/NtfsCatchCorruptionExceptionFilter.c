/*
 * XREFs of NtfsCatchCorruptionExceptionFilter @ 0x1C0041D20
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsCatchCorruptionExceptionFilter(int **a1)
{
  __int64 v2; // rdx
  int v3; // ecx

  v2 = (unsigned int)**a1;
  if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v2 )
    NtfsStatusTraceAndDebugInternal(0LL, v2, 1180957LL);
  v3 = **a1;
  return v3 == -1073741566 || v3 == -1073741774 || v3 == -1073741741;
}
