/*
 * XREFs of EfsCleanup @ 0x1C020F520
 * Callers:
 *     EfsPostOffloadingCrypto @ 0x1C0051440 (EfsPostOffloadingCrypto.c)
 * Callees:
 *     FreeContextDataBlock @ 0x1C020EEF8 (FreeContextDataBlock.c)
 */

void __fastcall EfsCleanup(PVOID *a1)
{
  if ( *a1 )
    FreeContextDataBlock(a1);
}
