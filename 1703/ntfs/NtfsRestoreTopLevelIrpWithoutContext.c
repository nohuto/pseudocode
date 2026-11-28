/*
 * XREFs of NtfsRestoreTopLevelIrpWithoutContext @ 0x1C0042A2C
 * Callers:
 *     NtfsFsdRead @ 0x1C000B750 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C0014370 (NtfsFsdWrite.c)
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
