/*
 * XREFs of EfsCleanup @ 0x1C02045C0
 * Callers:
 *     EfsPostOffloadingCrypto @ 0x1C0050E50 (EfsPostOffloadingCrypto.c)
 * Callees:
 *     FreeContextDataBlock @ 0x1C0203FA8 (FreeContextDataBlock.c)
 */

void __fastcall EfsCleanup(PVOID *a1)
{
  if ( *a1 )
    FreeContextDataBlock(a1);
}
