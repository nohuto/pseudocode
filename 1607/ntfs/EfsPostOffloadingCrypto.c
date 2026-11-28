/*
 * XREFs of EfsPostOffloadingCrypto @ 0x1C0050E50
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C0204640 (EfsDeleteContextOnError.c)
 * Callees:
 *     EfsCleanup @ 0x1C02045C0 (EfsCleanup.c)
 */

NTSTATUS __fastcall EfsPostOffloadingCrypto(__int64 a1, _DEVICE_OBJECT *a2)
{
  if ( a1 )
    EfsCleanup();
  return EfspDevCryptoSetup(a2, 1);
}
