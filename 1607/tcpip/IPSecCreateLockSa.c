/*
 * XREFs of IPSecCreateLockSa @ 0x1C020702C
 * Callers:
 *     IPSecCreateSa @ 0x1C01787E8 (IPSecCreateSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecCreateLockSa(__int64 a1)
{
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 456));
}
