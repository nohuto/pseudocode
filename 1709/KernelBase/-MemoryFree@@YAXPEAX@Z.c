/*
 * XREFs of ?MemoryFree@@YAXPEAX@Z @ 0x180087958
 * Callers:
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800D7410 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 * Callees:
 *     GetProcessHeap @ 0x18005A950 (GetProcessHeap.c)
 */

void __fastcall MemoryFree(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  RtlFreeHeap(ProcessHeap, 0, a1);
}
