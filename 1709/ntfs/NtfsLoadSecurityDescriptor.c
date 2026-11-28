/*
 * XREFs of NtfsLoadSecurityDescriptor @ 0x1C00FD000
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C001FDC8 (NtfsInitializeDirectory.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002E108 (NtfsUpgradeFileSecurity.c)
 *     NtfsCheckFileForDelete @ 0x1C00AA64C (NtfsCheckFileForDelete.c)
 *     NtfsQuerySecurity @ 0x1C00B84F0 (NtfsQuerySecurity.c)
 *     NtfsAccessCheck @ 0x1C00CAA30 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00CC070 (NtfsOpenAttribute.c)
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00E6344 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsAssignSecurity @ 0x1C00EAC5C (NtfsAssignSecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00EE9B0 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsModifySecurity @ 0x1C0141B1C (NtfsModifySecurity.c)
 *     NtfsWriteCheck @ 0x1C0155708 (NtfsWriteCheck.c)
 *     NtfsRepairPerFileQuota @ 0x1C01DFC80 (NtfsRepairPerFileQuota.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01E3230 (NtfsNotifyTraverseCheck.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00FCCA0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C0151E98 (NtfsSetFcbSecurityFromDescriptor.c)
 */

void __fastcall NtfsLoadSecurityDescriptor(_DWORD *a1, __int64 a2)
{
  int v4; // r8d
  __int64 v5; // rdx
  int v6; // r8d
  ULONG v7; // r9d
  int v8; // eax
  bool v9; // zf
  __int64 v10; // rcx
  int *v11[13]; // [rsp+50h] [rbp-68h] BYREF
  ULONG v12; // [rsp+C8h] [rbp+10h] BYREF
  PSECURITY_DESCRIPTOR v13; // [rsp+D0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+D8h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a2 + 256);
  if ( v4 && (v5 = *(_QWORD *)(a2 + 88), *(_QWORD *)(v5 + 104)) )
  {
    *(_QWORD *)(a2 + 192) = NtfsCacheSharedSecurityBySecurityId(a1, v5, v4);
  }
  else
  {
    Bcb = 0LL;
    memset(v11, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v11)
      || ((v8 = 0, *((_BYTE *)v11[0] + 8)) ? (v9 = *((_QWORD *)v11[0] + 7) == 0LL) : (v9 = v11[0][4] == 0),
          LOBYTE(v8) = v9,
          v8) )
    {
      v6 = (int)SecurityDescriptor;
      v13 = SecurityDescriptor;
      v7 = Length;
      v12 = Length;
    }
    else
    {
      NtfsMapAttributeValue((__int64)a1, a2, &v13, &v12, &Bcb, v11);
      v6 = (int)v13;
      v7 = v12;
    }
    NtfsSetFcbSecurityFromDescriptor((_DWORD)a1, a2, v6, v7, 0);
    NtfsCleanupAttributeContext(v10, v11);
    if ( Bcb )
      CcUnpinData(Bcb);
  }
}
