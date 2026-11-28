/*
 * XREFs of FlpSerializedNdisDeleteGroupWorker @ 0x1C00A2920
 * Callers:
 *     <none>
 * Callees:
 *     FlpMulticastListSet @ 0x1C0017764 (FlpMulticastListSet.c)
 */

__int64 __fastcall FlpSerializedNdisDeleteGroupWorker(__int64 a1)
{
  return FlpMulticastListSet(a1);
}
