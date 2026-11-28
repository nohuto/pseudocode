/*
 * XREFs of CheckDiskSpace @ 0x1800906F0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 CheckDiskSpace()
{
  unsigned int v0; // ebx
  __int64 v1; // rcx

  v0 = 0;
  if ( !(unsigned int)SHQueueUserWorkItem(CheckDiskSpaceThreadProc, 0LL, 0LL, 0LL, 0LL, 0LL, 0) )
    return (unsigned int)ResultFromKnownLastError(v1);
  return v0;
}
