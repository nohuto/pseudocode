/*
 * XREFs of NtfsLoadSecurityDescriptor @ 0x1C00E7B04
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0024258 (NtfsInitializeDirectory.c)
 *     NtfsUpgradeFileSecurity @ 0x1C00296B4 (NtfsUpgradeFileSecurity.c)
 *     NtfsQuerySecurity @ 0x1C00B40F0 (NtfsQuerySecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00E795C (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsAssignSecurity @ 0x1C00E87B4 (NtfsAssignSecurity.c)
 *     NtfsModifySecurity @ 0x1C00E9AD4 (NtfsModifySecurity.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00ECE20 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsCheckFileForDelete @ 0x1C00EE4B8 (NtfsCheckFileForDelete.c)
 *     NtfsAccessCheck @ 0x1C00F4F80 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00F65E0 (NtfsOpenAttribute.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     NtfsWriteCheck @ 0x1C0142EA0 (NtfsWriteCheck.c)
 *     NtfsRepairPerFileQuota @ 0x1C01CC1C0 (NtfsRepairPerFileQuota.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01D1440 (NtfsNotifyTraverseCheck.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00E7EB0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C011B634 (NtfsSetFcbSecurityFromDescriptor.c)
 */

void __fastcall NtfsLoadSecurityDescriptor(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // r8d
  ULONG v7; // r9d
  int v8; // eax
  bool v9; // zf
  __int64 v10; // rcx
  size_t v11; // [rsp+40h] [rbp-78h]
  __int64 v12[13]; // [rsp+50h] [rbp-68h] BYREF
  ULONG v13; // [rsp+C8h] [rbp+10h] BYREF
  PSECURITY_DESCRIPTOR v14; // [rsp+D0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+D8h] [rbp+20h] BYREF

  v4 = *(unsigned int *)(a2 + 256);
  if ( (_DWORD)v4 && (v5 = *(_QWORD *)(a2 + 88), *(_QWORD *)(v5 + 104)) )
  {
    *(_QWORD *)(a2 + 192) = NtfsCacheSharedSecurityBySecurityId(a1, v5, v4);
  }
  else
  {
    Bcb = 0LL;
    memset(v12, 0, 0x58uLL);
    LODWORD(v11) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, v11, (__int64)v12)
      || ((v8 = 0, *(_BYTE *)(v12[0] + 8))
        ? (v9 = *(_QWORD *)(v12[0] + 56) == 0LL)
        : (v9 = *(_DWORD *)(v12[0] + 16) == 0),
          LOBYTE(v8) = v9,
          v8) )
    {
      v6 = (int)SecurityDescriptor;
      v14 = SecurityDescriptor;
      v7 = Length;
      v13 = Length;
    }
    else
    {
      NtfsMapAttributeValue(a1, a2, &v14, &v13, &Bcb, v12);
      v6 = (int)v14;
      v7 = v13;
    }
    NtfsSetFcbSecurityFromDescriptor(a1, a2, v6, v7, 0);
    NtfsCleanupAttributeContext(v10, v12);
    if ( Bcb )
      CcUnpinData(Bcb);
  }
}
