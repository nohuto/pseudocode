/*
 * XREFs of NtfsLoadSecurityDescriptor @ 0x1C00F7A84
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0040A68 (NtfsUpgradeFileSecurity.c)
 *     NtfsQuerySecurity @ 0x1C00B1BC4 (NtfsQuerySecurity.c)
 *     NtfsAccessCheck @ 0x1C00BDF70 (NtfsAccessCheck.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00DB2E4 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsWriteCheck @ 0x1C00DB818 (NtfsWriteCheck.c)
 *     NtfsCheckFileForDelete @ 0x1C00F0B5C (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00F32C0 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     NtfsModifySecurity @ 0x1C0112428 (NtfsModifySecurity.c)
 *     NtfsAssignSecurity @ 0x1C0114BB4 (NtfsAssignSecurity.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtfsRepairPerFileQuota @ 0x1C01ADDF0 (NtfsRepairPerFileQuota.c)
 *     NtfsNotifyAccessCheck @ 0x1C01B3F08 (NtfsNotifyAccessCheck.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00F7BD0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C01197F4 (NtfsSetFcbSecurityFromDescriptor.c)
 */

void __fastcall NtfsLoadSecurityDescriptor(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // r8d
  ULONG v7; // r9d
  __int64 v8; // rcx
  size_t v9; // [rsp+40h] [rbp-78h]
  __int64 v10[13]; // [rsp+50h] [rbp-68h] BYREF
  ULONG v11; // [rsp+C8h] [rbp+10h] BYREF
  PSECURITY_DESCRIPTOR v12; // [rsp+D0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+D8h] [rbp+20h] BYREF

  v4 = *(unsigned int *)(a2 + 248);
  if ( (_DWORD)v4 )
  {
    v5 = *(_QWORD *)(a2 + 88);
    if ( *(_QWORD *)(v5 + 104) )
    {
      *(_QWORD *)(a2 + 192) = NtfsCacheSharedSecurityBySecurityId(a1, v5, v4);
      return;
    }
  }
  Bcb = 0LL;
  memset(v10, 0, 0x58uLL);
  LODWORD(v9) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x50u, 0LL, 0LL, 0, 0LL, v9, (__int64)v10) )
    goto LABEL_6;
  if ( !*(_BYTE *)(v10[0] + 8) )
  {
    if ( *(_DWORD *)(v10[0] + 16) )
      goto LABEL_11;
LABEL_6:
    v6 = (int)SecurityDescriptor;
    v12 = SecurityDescriptor;
    v7 = Length;
    v11 = Length;
    goto LABEL_12;
  }
  if ( !*(_QWORD *)(v10[0] + 56) )
    goto LABEL_6;
LABEL_11:
  NtfsMapAttributeValue(a1, a2, &v12, &v11, &Bcb, (int **)v10);
  v6 = (int)v12;
  v7 = v11;
LABEL_12:
  NtfsSetFcbSecurityFromDescriptor(a1, a2, v6, v7, 0);
  NtfsCleanupAttributeContext(v8, v10);
  if ( Bcb )
    CcUnpinData(Bcb);
}
