/*
 * XREFs of NtfsMoveQuotaOwner @ 0x1C0141E9C
 * Callers:
 *     NtfsModifySecurity @ 0x1C0141B1C (NtfsModifySecurity.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsGetOwnerId @ 0x1C011B610 (NtfsGetOwnerId.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01DEE80 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01E0AB8 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsMoveQuotaOwner(_QWORD *a1, __int64 a2, void *a3, __int64 a4)
{
  NTSTATUS OwnerSecurityDescriptor; // eax
  int v8; // esi
  unsigned int OwnerId; // r15d
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rcx
  BOOLEAN OwnerDefaulted[8]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A0h]
  PSID Owner; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v17[17]; // [rsp+70h] [rbp-88h] BYREF

  Owner = 0LL;
  if ( *(_QWORD *)(a2 + 200) )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(a3, &Owner, OwnerDefaulted);
    v8 = OwnerSecurityDescriptor;
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)OwnerSecurityDescriptor, 2755750LL);
      NtfsRaiseStatusInternal((__int64)a1, v8, 0, a2, 2755750LL);
    }
    if ( Owner )
    {
      OwnerId = NtfsGetOwnerId((__int64)a1, Owner, 1, 0LL);
      if ( OwnerId != *(_DWORD *)(a2 + 248) )
      {
        memset(v17, 0, 0x58uLL);
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 88) + 136LL), 0);
        if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v17) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 2755807, v10, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x8E002A0CDFLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2755807LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 2755807LL);
        }
        v11 = *(unsigned __int16 *)(v17[0] + 20LL);
        v12 = -*(_QWORD *)(v11 + v17[0] + 56);
        v15 = v12;
        NtfsCleanupAttributeContext(v11, v17);
        NtfsUpdateFileQuota((int)a1, 0);
        if ( a4 )
        {
          *(_QWORD *)a4 = -v12;
          *(_QWORD *)(a4 + 8) = *(_QWORD *)(a2 + 200);
          *(_WORD *)(a4 + 16) |= 1u;
        }
        *(_DWORD *)(a2 + 248) = OwnerId;
        *(_QWORD *)(a2 + 200) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 88), OwnerId);
        v15 = -v12;
        NtfsUpdateFileQuota((int)a1, 1);
        *(_DWORD *)(a2 + 4) |= 0x10u;
        NtfsCleanupAttributeContext(v13, v17);
        NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 136LL) + 168LL));
      }
    }
  }
}
