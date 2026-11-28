/*
 * XREFs of NtfsMoveQuotaOwner @ 0x1C01035F8
 * Callers:
 *     NtfsModifySecurity @ 0x1C010328C (NtfsModifySecurity.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsGetOwnerId @ 0x1C0112254 (NtfsGetOwnerId.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01B0908 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01B24D0 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsMoveQuotaOwner(__int64 a1, __int64 a2, PSECURITY_DESCRIPTOR SecurityDescriptor, __int64 a4)
{
  int OwnerSecurityDescriptor; // eax
  int v8; // esi
  unsigned int OwnerId; // r15d
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rcx
  BOOLEAN OwnerDefaulted[8]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v15; // [rsp+58h] [rbp-90h]
  PSID Owner; // [rsp+60h] [rbp-88h] BYREF
  _QWORD v17[12]; // [rsp+70h] [rbp-78h] BYREF

  Owner = 0LL;
  if ( *(_QWORD *)(a2 + 200) )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(SecurityDescriptor, &Owner, OwnerDefaulted);
    v8 = OwnerSecurityDescriptor;
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 2755750);
      NtfsRaiseStatusInternal(a1, v8, 0, a2, 2755750LL);
    }
    if ( Owner )
    {
      OwnerId = NtfsGetOwnerId(a1, Owner);
      if ( OwnerId != *(_DWORD *)(a2 + 240) )
      {
        memset(v17, 0, 0x58uLL);
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 88) + 136LL), 0);
        if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v17) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 2755807, v10, a2 + 8, a2);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8E002A0CDFLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2755807);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2755807LL);
        }
        v11 = *(unsigned __int16 *)(v17[0] + 20LL);
        v12 = -*(_QWORD *)(v11 + v17[0] + 56);
        v15 = v12;
        NtfsCleanupAttributeContext(v11, v17);
        NtfsUpdateFileQuota(a1, a2, 0);
        if ( a4 )
        {
          *(_QWORD *)a4 = -v12;
          *(_QWORD *)(a4 + 8) = *(_QWORD *)(a2 + 200);
          *(_WORD *)(a4 + 16) |= 1u;
        }
        *(_DWORD *)(a2 + 240) = OwnerId;
        *(_QWORD *)(a2 + 200) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 88), OwnerId);
        v15 = -v12;
        NtfsUpdateFileQuota(a1, a2, 1);
        *(_DWORD *)(a2 + 4) |= 0x10u;
        NtfsCleanupAttributeContext(v13, v17);
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 136LL) + 168LL));
      }
    }
  }
}
