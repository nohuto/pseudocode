/*
 * XREFs of EfspReleaseFsCtlData @ 0x1C0210A20
 * Callers:
 *     EfsFileControl @ 0x1C020F660 (EfsFileControl.c)
 * Callees:
 *     <none>
 */

void *__fastcall EfspReleaseFsCtlData(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 32) )
  {
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
      memset((void *)(*(_QWORD *)(a1 + 24) + 32LL), 0, **(unsigned int **)(a1 + 24));
    ExFreePoolWithTag(*(PVOID *)(a1 + 32), 0);
  }
  return memset((void *)a1, 0, 0x30uLL);
}
