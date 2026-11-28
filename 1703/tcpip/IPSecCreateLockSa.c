/*
 * XREFs of IPSecCreateLockSa @ 0x1C021B034
 * Callers:
 *     IPSecCreateSa @ 0x1C017E5AC (IPSecCreateSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecCreateLockSa(__int64 a1)
{
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 456));
}
