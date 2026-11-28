/*
 * XREFs of EfsPostOffloadingCrypto @ 0x1C0051440
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C020F5A0 (EfsDeleteContextOnError.c)
 * Callees:
 *     EfsCleanup @ 0x1C020F520 (EfsCleanup.c)
 */

NTSTATUS __fastcall EfsPostOffloadingCrypto(__int64 a1, _DEVICE_OBJECT *a2)
{
  if ( a1 )
    EfsCleanup();
  return EfspDevCryptoSetup(a2, 1);
}
