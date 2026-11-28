/*
 * XREFs of NtfsRepairPerFileQuota @ 0x1C01ADDF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00F7A84 (NtfsLoadSecurityDescriptor.c)
 *     NtfsGetOwnerId @ 0x1C013A85C (NtfsGetOwnerId.c)
 *     NtfsGrowStandardInformation @ 0x1C0176AEC (NtfsGrowStandardInformation.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01AB068 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01AC540 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01ACF84 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsRepairPerFileQuota(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rsi
  NTSTATUS OwnerSecurityDescriptor; // [rsp+34h] [rbp-34h]
  _QWORD v7[2]; // [rsp+38h] [rbp-30h] BYREF
  PSID Owner; // [rsp+48h] [rbp-20h] BYREF
  BOOLEAN OwnerDefaulted; // [rsp+88h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 88);
  v7[1] = v4;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 280) + 132LL), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 280) + 132LL), 4, 4) != 1
     || !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 288LL))
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 280) + 288LL) + 168LL) != a2 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 136), 0);
    *(_DWORD *)(a2 + 240) = 0;
    if ( *(_QWORD *)(a2 + 200) )
      NtfsDereferenceQuotaControlBlock(v4, (PVOID *)(a2 + 200), 0);
    if ( !*(_QWORD *)(a2 + 192) )
      NtfsLoadSecurityDescriptor((__int64)a1, a2);
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(
                                (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 192) + 28LL),
                                &Owner,
                                &OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, OwnerSecurityDescriptor, 2757234LL);
      NtfsRaiseStatusInternal((__int64)a1, OwnerSecurityDescriptor, 0, a2, 2757234LL);
    }
    if ( !Owner )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000005A, 2757239LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741734, 0, a2, 2757239LL);
    }
    *(_DWORD *)(a2 + 240) = NtfsGetOwnerId((__int64)a1, Owner, 1, 0LL);
    *(_DWORD *)(a2 + 4) |= 0x10u;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
      NtfsUpdateStandardInformation((__int64)a1, a2);
    else
      NtfsGrowStandardInformation((__int64)a1, a2);
    *(_QWORD *)(a2 + 200) = NtfsInitializeQuotaControlBlock(v4, *(_DWORD *)(a2 + 240));
    NtfsCalculateQuotaAdjustment((__int64)a1, a2, v7);
    if ( v7[0] || (*(_DWORD *)(v4 + 4464) & 0x800) != 0 )
      NtfsUpdateFileQuota((int)a1, a2, 0);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL));
  }
  return 0LL;
}
