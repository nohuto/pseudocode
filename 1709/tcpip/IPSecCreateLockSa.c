/*
 * XREFs of IPSecCreateLockSa @ 0x1C0229508
 * Callers:
 *     IPSecCreateSa @ 0x1C018A33C (IPSecCreateSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecCreateLockSa(__int64 a1)
{
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 496));
}
