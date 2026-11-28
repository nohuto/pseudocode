/*
 * XREFs of NtfsMoveQuotaOwner @ 0x1C00E9E4C
 * Callers:
 *     NtfsModifySecurity @ 0x1C00E9AD4 (NtfsModifySecurity.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsGetOwnerId @ 0x1C012033C (NtfsGetOwnerId.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01CB3CC (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01CCFE0 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsMoveQuotaOwner(__int64 a1, __int64 a2, PSECURITY_DESCRIPTOR SecurityDescriptor, __int64 a4)
{
  NTSTATUS OwnerSecurityDescriptor; // eax
  int v8; // esi
  unsigned int OwnerId; // r15d
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // r8
  size_t v15; // [rsp+40h] [rbp-B8h]
  BOOLEAN OwnerDefaulted[8]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A0h]
  PSID Owner; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v19[17]; // [rsp+70h] [rbp-88h] BYREF

  Owner = 0LL;
  if ( *(_QWORD *)(a2 + 200) )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(SecurityDescriptor, &Owner, OwnerDefaulted);
    v8 = OwnerSecurityDescriptor;
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 2755750LL);
      NtfsRaiseStatusInternal(a1, v8, 0, a2, 2755750LL);
    }
    if ( Owner )
    {
      OwnerId = NtfsGetOwnerId(a1, Owner);
      if ( OwnerId != *(_DWORD *)(a2 + 248) )
      {
        memset(v19, 0, 0x58uLL);
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 88) + 136LL), 0);
        LODWORD(v15) = 0;
        if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, v15, (__int64)v19) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 2755807, v10, a2 + 8, a2);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8E002A0CDFLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2755807LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2755807LL);
        }
        v11 = *(unsigned __int16 *)(v19[0] + 20LL);
        v12 = -*(_QWORD *)(v11 + v19[0] + 56);
        v17 = v12;
        NtfsCleanupAttributeContext(v11, v19);
        NtfsUpdateFileQuota(a1, a2, 0);
        if ( a4 )
        {
          *(_QWORD *)a4 = -v12;
          *(_QWORD *)(a4 + 8) = *(_QWORD *)(a2 + 200);
          *(_WORD *)(a4 + 16) |= 1u;
        }
        *(_DWORD *)(a2 + 248) = OwnerId;
        *(_QWORD *)(a2 + 200) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 88), OwnerId);
        v17 = -v12;
        NtfsUpdateFileQuota(a1, a2, 1);
        *(_DWORD *)(a2 + 4) |= 0x10u;
        NtfsCleanupAttributeContext(v13, v19);
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 136LL) + 168LL), v14);
      }
    }
  }
}
