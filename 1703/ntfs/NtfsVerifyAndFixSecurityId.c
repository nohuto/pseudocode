/*
 * XREFs of NtfsVerifyAndFixSecurityId @ 0x1C01DFF9C
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01DE8C8 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00E8138 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01DC8C4 (NtfsRepairStandardInformationSecurityId.c)
 */

void __fastcall NtfsVerifyAndFixSecurityId(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v10; // rdi
  int v11; // r14d
  __int64 v12; // r8
  __int64 v13; // [rsp+28h] [rbp-50h]
  PVOID v14; // [rsp+48h] [rbp-30h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+20h] BYREF

  v10 = *(_QWORD *)(a1 + 64);
  v11 = *(_DWORD *)(*(unsigned __int16 *)(a4 + 20) + a4 + 52);
  Bcb = 0LL;
  if ( v11 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 104) + 168LL), *(_QWORD *)(v10 + 104), 0);
    if ( !MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, v10, v11, &v14, &Bcb) )
      NtfsRepairStandardInformationSecurityId(a1, a2, a3, a4, a5, v13, a6);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 104) + 168LL), v12);
  }
}
