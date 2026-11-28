/*
 * XREFs of NtfsRestoreTopLevelIrpWithoutContext @ 0x1C003FA1C
 * Callers:
 *     NtfsFsdRead @ 0x1C0009910 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00114C0 (NtfsFsdWrite.c)
 * Callees:
 *     <none>
 */

void NtfsRestoreTopLevelIrpWithoutContext()
{
  PIRP TopLevelIrp; // rax

  TopLevelIrp = IoGetTopLevelIrp();
  *((_BYTE *)TopLevelIrp + 3) = 0;
  *((_DWORD *)TopLevelIrp + 1) = 0;
  *((_QWORD *)TopLevelIrp + 4) = 0LL;
  IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
}
