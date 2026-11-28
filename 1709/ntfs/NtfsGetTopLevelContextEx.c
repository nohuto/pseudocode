/*
 * XREFs of NtfsGetTopLevelContextEx @ 0x1C0007CF0
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C0007B80 (NtfsAcquireFileForCcFlush.c)
 *     NtfsMdlReadA @ 0x1C00B25F0 (NtfsMdlReadA.c)
 *     NtfsPrepareMdlWriteA @ 0x1C014D0B0 (NtfsPrepareMdlWriteA.c)
 * Callees:
 *     <none>
 */

ULONG_PTR __fastcall NtfsGetTopLevelContextEx(bool *a1)
{
  ULONG_PTR TopLevelIrp; // rax
  ULONG_PTR v3; // rbx

  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  v3 = TopLevelIrp;
  *a1 = TopLevelIrp
     && (TopLevelIrp & 3) == 0
     && IoWithinStackLimits(TopLevelIrp, 0x28uLL)
     && *(_DWORD *)(v3 + 4) == 1397118030;
  return v3;
}
