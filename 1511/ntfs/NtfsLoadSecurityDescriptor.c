/*
 * XREFs of NtfsLoadSecurityDescriptor @ 0x1C0103C78
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0022DBC (NtfsInitializeDirectory.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0028028 (NtfsUpgradeFileSecurity.c)
 *     NtfsAssignSecurity @ 0x1C00BB1F0 (NtfsAssignSecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00BDBB0 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsQuerySecurity @ 0x1C00D78B4 (NtfsQuerySecurity.c)
 *     NtfsAccessCheck @ 0x1C00DFAE0 (NtfsAccessCheck.c)
 *     NtfsCheckFileForDelete @ 0x1C00EFC80 (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00F4324 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 *     NtfsWriteCheck @ 0x1C0102010 (NtfsWriteCheck.c)
 *     NtfsModifySecurity @ 0x1C010328C (NtfsModifySecurity.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsRepairPerFileQuota @ 0x1C01B16C0 (NtfsRepairPerFileQuota.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01B5BD0 (NtfsNotifyTraverseCheck.c)
 * Callees:
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00BDF88 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C0103DC4 (NtfsSetFcbSecurityFromDescriptor.c)
 */

void __fastcall NtfsLoadSecurityDescriptor(__int64 a1, __int64 a2)
{
  int v4; // r8d
  __int64 v5; // rdx
  int v6; // r8d
  ULONG v7; // r9d
  __int64 v8; // rcx
  int *v9[13]; // [rsp+50h] [rbp-68h] BYREF
  ULONG v10; // [rsp+C8h] [rbp+10h] BYREF
  PSECURITY_DESCRIPTOR v11; // [rsp+D0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+D8h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a2 + 248);
  if ( v4 )
  {
    v5 = *(_QWORD *)(a2 + 88);
    if ( *(_QWORD *)(v5 + 104) )
    {
      *(_QWORD *)(a2 + 192) = NtfsCacheSharedSecurityBySecurityId(a1, v5, v4);
      return;
    }
  }
  Bcb = 0LL;
  memset(v9, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v9) )
    goto LABEL_6;
  if ( !*((_BYTE *)v9[0] + 8) )
  {
    if ( v9[0][4] )
      goto LABEL_11;
LABEL_6:
    v6 = (int)SecurityDescriptor;
    v11 = SecurityDescriptor;
    v7 = Length;
    v10 = Length;
    goto LABEL_12;
  }
  if ( !*((_QWORD *)v9[0] + 7) )
    goto LABEL_6;
LABEL_11:
  NtfsMapAttributeValue(a1, a2, &v11, &v10, &Bcb, v9);
  v6 = (int)v11;
  v7 = v10;
LABEL_12:
  NtfsSetFcbSecurityFromDescriptor(a1, a2, v6, v7, 0);
  NtfsCleanupAttributeContext(v8, v9);
  if ( Bcb )
    CcUnpinData(Bcb);
}
