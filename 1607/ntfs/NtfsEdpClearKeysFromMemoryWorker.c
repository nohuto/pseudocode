/*
 * XREFs of NtfsEdpClearKeysFromMemoryWorker @ 0x1C01A9890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsEdpClearKeysFromMemoryWorker(__int64 a1, __int64 a2)
{
  NtfsFspCloseInternal(a2, 1, 0);
}
