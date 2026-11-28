/*
 * XREFs of NtfsRestoreTopLevelIrpWithoutContext @ 0x1C00402A4
 * Callers:
 *     NtfsFsdWrite @ 0x1C00068D0 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C00127D0 (NtfsFsdRead.c)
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
