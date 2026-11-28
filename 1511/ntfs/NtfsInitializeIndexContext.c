/*
 * XREFs of NtfsInitializeIndexContext @ 0x1C0149E04
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0042834 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C0047C54 (TxfClearDir.c)
 * Callees:
 *     memset @ 0x1C00291C0 (memset.c)
 */

__int64 __fastcall NtfsInitializeIndexContext(char *a1)
{
  __int64 result; // rax

  memset(a1, 0, 0x170uLL);
  memset(a1, 0, 0x58uLL);
  *((_QWORD *)a1 + 12) = a1 + 112;
  result = 3LL;
  *((_WORD *)a1 + 164) = 3;
  return result;
}
