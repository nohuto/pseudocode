/*
 * XREFs of NtfsEdpClearKeysFromMemoryWorker @ 0x1C01DB9A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFspCloseInternal @ 0x1C012A1EC (NtfsFspCloseInternal.c)
 */

void __fastcall NtfsEdpClearKeysFromMemoryWorker(__int64 a1, __int64 a2)
{
  NtfsFspCloseInternal(a2, 1, 0);
}
