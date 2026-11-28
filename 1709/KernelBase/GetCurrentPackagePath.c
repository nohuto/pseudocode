/*
 * XREFs of GetCurrentPackagePath @ 0x18007CF00
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

LONG __stdcall GetCurrentPackagePath(UINT32 *pathLength, PWSTR path)
{
  LONG v2; // ebx
  __int64 v5; // rcx
  UINT32 v6; // esi

  v2 = 0;
  if ( !pathLength || *pathLength && !path )
    return 87;
  RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
  if ( ARI::Globals::packageId )
  {
    v5 = *((_QWORD *)ARI::Globals::ppg + 6);
    v6 = *(unsigned __int16 *)(v5 + 20) >> 1;
    if ( *pathLength < v6 )
      v2 = 122;
    else
      memcpy_0(path, (const void *)(v5 + 24 + *(unsigned int *)(v5 + 24)), *(unsigned __int16 *)(v5 + 20));
    *pathLength = v6;
  }
  else
  {
    v2 = 15700;
  }
  RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  return v2;
}
