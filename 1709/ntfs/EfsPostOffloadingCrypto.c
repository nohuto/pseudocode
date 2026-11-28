/*
 * XREFs of EfsPostOffloadingCrypto @ 0x1C0054950
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C021DC10 (EfsDeleteContextOnError.c)
 * Callees:
 *     EfspDevCryptoSetup @ 0x1C005441C (EfspDevCryptoSetup.c)
 *     EfsCleanup @ 0x1C021DB90 (EfsCleanup.c)
 */

NTSTATUS __fastcall EfsPostOffloadingCrypto(__int64 a1, _DEVICE_OBJECT *a2)
{
  if ( a1 )
    EfsCleanup();
  return EfspDevCryptoSetup(a2, 1);
}
