/*
 * XREFs of __tailMerge_ADVAPI32_dll @ 0x1801A8690
 * Callers:
 *     __imp_load_CreateProcessWithLogonW @ 0x1801A8670 (__imp_load_CreateProcessWithLogonW.c)
 *     __imp_load_GetUserNameW @ 0x1801A8710 (__imp_load_GetUserNameW.c)
 *     __imp_load_SaferGetPolicyInformation @ 0x1801A8730 (__imp_load_SaferGetPolicyInformation.c)
 *     __imp_load_SaferiIsExecutableFileType @ 0x1801A8750 (__imp_load_SaferiIsExecutableFileType.c)
 *     __imp_load_SaferIdentifyLevel @ 0x1801A8770 (__imp_load_SaferIdentifyLevel.c)
 *     __imp_load_SaferComputeTokenFromLevel @ 0x1801A8790 (__imp_load_SaferComputeTokenFromLevel.c)
 *     __imp_load_SaferRecordEventLogEntry @ 0x1801A87B0 (__imp_load_SaferRecordEventLogEntry.c)
 *     __imp_load_SaferGetLevelInformation @ 0x1801A87D0 (__imp_load_SaferGetLevelInformation.c)
 *     __imp_load_SaferCloseLevel @ 0x1801A87F0 (__imp_load_SaferCloseLevel.c)
 *     __imp_load_CommandLineFromMsiDescriptor @ 0x1801A8810 (__imp_load_CommandLineFromMsiDescriptor.c)
 *     __imp_load_EncryptedFileKeyInfo @ 0x1801A8830 (__imp_load_EncryptedFileKeyInfo.c)
 *     __imp_load_FreeEncryptedFileKeyInfo @ 0x1801A8850 (__imp_load_FreeEncryptedFileKeyInfo.c)
 *     __imp_load_EncryptFileW @ 0x1801A8870 (__imp_load_EncryptFileW.c)
 *     __imp_load_DecryptFileW @ 0x1801A8890 (__imp_load_DecryptFileW.c)
 *     __imp_load_OperationEnd @ 0x1801A88B0 (__imp_load_OperationEnd.c)
 *     __imp_load_OperationStart @ 0x1801A88D0 (__imp_load_OperationStart.c)
 *     __imp_load_QueryUsersOnEncryptedFile @ 0x1801A88F0 (__imp_load_QueryUsersOnEncryptedFile.c)
 *     __imp_load_FreeEncryptionCertificateHashList @ 0x1801A8910 (__imp_load_FreeEncryptionCertificateHashList.c)
 *     __imp_load_DuplicateEncryptionInfoFile @ 0x1801A8930 (__imp_load_DuplicateEncryptionInfoFile.c)
 *     __imp_load_TreeResetNamedSecurityInfoW @ 0x1801A8950 (__imp_load_TreeResetNamedSecurityInfoW.c)
 *     __imp_load_TreeSetNamedSecurityInfoW @ 0x1801A8970 (__imp_load_TreeSetNamedSecurityInfoW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180076AF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ADVAPI32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ADVAPI32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
