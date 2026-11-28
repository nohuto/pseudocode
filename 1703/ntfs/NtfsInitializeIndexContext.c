/*
 * XREFs of NtfsInitializeIndexContext @ 0x1C01C6F94
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0045200 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C004B534 (TxfClearDir.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 */

__int64 __fastcall NtfsInitializeIndexContext(__int64 a1)
{
  __int64 result; // rax

  memset((void *)a1, 0, 0x170uLL);
  *(_QWORD *)(a1 + 96) = a1 + 112;
  result = 3LL;
  *(_WORD *)(a1 + 328) = 3;
  return result;
}
