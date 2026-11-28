/*
 * XREFs of NtfsRepairPerFileQuota @ 0x1C01CC1C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00E7B04 (NtfsLoadSecurityDescriptor.c)
 *     NtfsGetOwnerId @ 0x1C012033C (NtfsGetOwnerId.c)
 *     NtfsGrowStandardInformation @ 0x1C015ABD0 (NtfsGrowStandardInformation.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01C96A8 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01CAAE4 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01CB3CC (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01CCFE0 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsRepairPerFileQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v6; // r8
  NTSTATUS OwnerSecurityDescriptor; // [rsp+34h] [rbp-34h]
  _QWORD v8[2]; // [rsp+38h] [rbp-30h] BYREF
  PSID Owner; // [rsp+48h] [rbp-20h] BYREF
  BOOLEAN OwnerDefaulted; // [rsp+88h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 88);
  v8[1] = v4;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 288) + 132LL), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 288) + 132LL), 4, 4) != 1
     || !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 288LL))
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 288) + 288LL) + 168LL) != a2 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 136), 0);
    *(_DWORD *)(a2 + 248) = 0;
    if ( *(_QWORD *)(a2 + 200) )
      NtfsDereferenceQuotaControlBlock(v4, (PVOID *)(a2 + 200), 0);
    if ( !*(_QWORD *)(a2 + 192) )
      NtfsLoadSecurityDescriptor(a1, a2);
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(
                                (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 192) + 28LL),
                                &Owner,
                                &OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 2757102LL);
      NtfsRaiseStatusInternal(a1, OwnerSecurityDescriptor, 0, a2, 2757102LL);
    }
    if ( !Owner )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000005A, 2757107LL);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, a2, 2757107LL);
    }
    *(_DWORD *)(a2 + 248) = NtfsGetOwnerId(a1, Owner, 1, 0LL);
    *(_DWORD *)(a2 + 4) |= 0x10u;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
      NtfsUpdateStandardInformation(a1, a2);
    else
      NtfsGrowStandardInformation(a1, a2);
    *(_QWORD *)(a2 + 200) = NtfsInitializeQuotaControlBlock(v4, *(_DWORD *)(a2 + 248));
    NtfsCalculateQuotaAdjustment(a1, a2, v8);
    if ( v8[0] || (*(_DWORD *)(v4 + 4512) & 0x800) != 0 )
      NtfsUpdateFileQuota(a1, a2, 0);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL), v6);
  }
  return 0LL;
}
