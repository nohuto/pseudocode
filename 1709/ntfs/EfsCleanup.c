/*
 * XREFs of EfsCleanup @ 0x1C021DB90
 * Callers:
 *     EfsPostOffloadingCrypto @ 0x1C0054950 (EfsPostOffloadingCrypto.c)
 * Callees:
 *     FreeContextDataBlock @ 0x1C021D570 (FreeContextDataBlock.c)
 */

void __fastcall EfsCleanup(PVOID *a1)
{
  if ( *a1 )
    FreeContextDataBlock(a1);
}
