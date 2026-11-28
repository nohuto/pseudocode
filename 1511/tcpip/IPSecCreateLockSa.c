/*
 * XREFs of IPSecCreateLockSa @ 0x1C01F5F0C
 * Callers:
 *     IPSecCreateSa @ 0x1C016B944 (IPSecCreateSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecCreateLockSa(__int64 a1)
{
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 456));
}
