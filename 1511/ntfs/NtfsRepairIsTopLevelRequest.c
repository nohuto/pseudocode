/*
 * XREFs of NtfsRepairIsTopLevelRequest @ 0x1C00427D4
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsPostRepairRequest @ 0x1C0041D58 (NtfsPostRepairRequest.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsRepairIsTopLevelRequest(__int64 a1)
{
  char v2; // di
  PIRP TopLevelIrp; // rsi

  v2 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  if ( a1 == *(_QWORD *)(a1 + 104)
    && *(_BYTE *)IoGetTopLevelIrp()
    && (!*((_BYTE *)TopLevelIrp + 1)
     || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL) & 0x200) == 0) )
  {
    return 1;
  }
  return v2;
}
