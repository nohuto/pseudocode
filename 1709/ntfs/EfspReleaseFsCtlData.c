/*
 * XREFs of EfspReleaseFsCtlData @ 0x1C021F8E4
 * Callers:
 *     EfsFileControl @ 0x1C021DCD0 (EfsFileControl.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
 */

void *__fastcall EfspReleaseFsCtlData(unsigned int **a1)
{
  if ( a1[4] )
  {
    if ( (*((_DWORD *)a1 + 3) & 1) != 0 )
      memset(a1[3] + 8, 0, *a1[3]);
    ExFreePoolWithTag(a1[4], 0);
  }
  return memset(a1, 0, 0x30uLL);
}
