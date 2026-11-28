/*
 * XREFs of IppComputeCurrentTickCount @ 0x1C0018F70
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 * Callees:
 *     <none>
 */

unsigned __int64 IppComputeCurrentTickCount()
{
  __int64 v0; // rdx

  v0 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  return (v0 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v0) >> 1)) >> 8;
}
