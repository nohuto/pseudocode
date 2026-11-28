/*
 * XREFs of NtfsIsIndexEmpty @ 0x1C012A1A4
 * Callers:
 *     TxfResetRm @ 0x1C004F4BC (TxfResetRm.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsIndexEmpty(__int64 a1)
{
  return (*(_BYTE *)(*(unsigned int *)(a1 + *(unsigned __int16 *)(a1 + 20) + 16)
                   + a1
                   + *(unsigned __int16 *)(a1 + 20)
                   + 28) & 3) == 2;
}
