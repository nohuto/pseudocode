/*
 * XREFs of EfsCleanup @ 0x1C01ED340
 * Callers:
 *     EfsPostOffloadingCrypto @ 0x1C004D620 (EfsPostOffloadingCrypto.c)
 * Callees:
 *     FreeContextDataBlock @ 0x1C01ECE60 (FreeContextDataBlock.c)
 */

void __fastcall EfsCleanup(PVOID *a1)
{
  if ( *a1 )
    FreeContextDataBlock(a1);
}
