/*
 * XREFs of NtfsMoveQuotaOwner @ 0x1C0112808
 * Callers:
 *     NtfsModifySecurity @ 0x1C0112428 (NtfsModifySecurity.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsGetOwnerId @ 0x1C013A85C (NtfsGetOwnerId.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01ACF84 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsMoveQuotaOwner(_QWORD *a1, __int64 a2, PSECURITY_DESCRIPTOR SecurityDescriptor, __int64 a4)
{
  NTSTATUS OwnerSecurityDescriptor; // eax
  int v8; // esi
  unsigned int OwnerId; // r15d
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rcx
  size_t v14; // [rsp+40h] [rbp-A8h]
  BOOLEAN OwnerDefaulted[8]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v16; // [rsp+58h] [rbp-90h]
  PSID Owner; // [rsp+60h] [rbp-88h] BYREF
  __int64 v18[12]; // [rsp+70h] [rbp-78h] BYREF

  Owner = 0LL;
  if ( *(_QWORD *)(a2 + 200) )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(SecurityDescriptor, &Owner, OwnerDefaulted);
    v8 = OwnerSecurityDescriptor;
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, OwnerSecurityDescriptor, 2755874LL);
      NtfsRaiseStatusInternal((__int64)a1, v8, 0, a2, 2755874LL);
    }
    if ( Owner )
    {
      OwnerId = NtfsGetOwnerId((int)a1, Owner);
      if ( OwnerId != *(_DWORD *)(a2 + 240) )
      {
        memset(v18, 0, 0x58uLL);
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 88) + 136LL), 0);
        LODWORD(v14) = 0;
        if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, v14, (__int64)v18) )
        {
          NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 2755931, v10, a2 + 8, a2);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x8E002A0D5BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 2755931LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 2755931LL);
        }
        v11 = *(unsigned __int16 *)(v18[0] + 20);
        v12 = -*(_QWORD *)(v11 + v18[0] + 56);
        v16 = v12;
        NtfsCleanupAttributeContext(v11, v18);
        NtfsUpdateFileQuota((int)a1, a2, 0);
        if ( a4 )
        {
          *(_QWORD *)a4 = -v12;
          *(_QWORD *)(a4 + 8) = *(_QWORD *)(a2 + 200);
          *(_WORD *)(a4 + 16) |= 1u;
        }
        *(_DWORD *)(a2 + 240) = OwnerId;
        *(_QWORD *)(a2 + 200) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 88), OwnerId);
        v16 = -v12;
        NtfsUpdateFileQuota((int)a1, a2, 1);
        *(_DWORD *)(a2 + 4) |= 0x10u;
        NtfsCleanupAttributeContext(v13, v18);
        NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 136LL) + 168LL));
      }
    }
  }
}
