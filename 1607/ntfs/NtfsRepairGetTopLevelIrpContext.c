/*
 * XREFs of NtfsRepairGetTopLevelIrpContext @ 0x1C004274C
 * Callers:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsPostRepairRequest @ 0x1C0041CA8 (NtfsPostRepairRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairGetTopLevelIrpContext(__int64 a1)
{
  PIRP TopLevelIrp; // rax
  __int64 result; // rax

  TopLevelIrp = IoGetTopLevelIrp();
  if ( !TopLevelIrp )
    return *(_QWORD *)(a1 + 104);
  if ( !*((_BYTE *)TopLevelIrp + 1) )
    return *(_QWORD *)(a1 + 104);
  result = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL);
  if ( (*(_DWORD *)(result + 4) & 0x200) == 0 )
    return *(_QWORD *)(a1 + 104);
  return result;
}
