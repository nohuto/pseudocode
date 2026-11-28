/*
 * XREFs of GetCurrentPackagePath @ 0x180008310
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

LONG __stdcall GetCurrentPackagePath(UINT32 *pathLength, PWSTR path)
{
  __int64 v3; // rcx
  UINT32 v4; // edi
  LONG result; // eax

  if ( !pathLength || *pathLength && !path )
    return 87;
  if ( !ARI::Globals::packageId )
    return 15700;
  v3 = *((_QWORD *)ARI::Globals::ppg + 6);
  v4 = *(unsigned __int16 *)(v3 + 20) >> 1;
  if ( *pathLength < v4 )
  {
    *pathLength = v4;
    return 122;
  }
  else
  {
    memcpy_0(path, (const void *)(*(unsigned int *)(v3 + 24) + v3 + 24), *(unsigned __int16 *)(v3 + 20));
    result = 0;
    *pathLength = v4;
  }
  return result;
}
