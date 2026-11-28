/*
 * XREFs of EfsPostOffloadingCrypto @ 0x1C004D620
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C01ED3C0 (EfsDeleteContextOnError.c)
 * Callees:
 *     EfsCleanup @ 0x1C01ED340 (EfsCleanup.c)
 */

NTSTATUS __fastcall EfsPostOffloadingCrypto(__int64 a1, _DEVICE_OBJECT *a2)
{
  if ( a1 )
    EfsCleanup();
  return EfspDevCryptoSetup(a2, 1);
}
