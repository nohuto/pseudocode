/*
 * XREFs of __tailMerge_ADVAPI32_dll @ 0x180107312
 * Callers:
 *     __imp_load_CreateProcessWithLogonW @ 0x180107306 (__imp_load_CreateProcessWithLogonW.c)
 *     __imp_load_GetUserNameW @ 0x18010738B (__imp_load_GetUserNameW.c)
 *     __imp_load_SaferGetPolicyInformation @ 0x180107397 (__imp_load_SaferGetPolicyInformation.c)
 *     __imp_load_SaferiIsExecutableFileType @ 0x1801073A3 (__imp_load_SaferiIsExecutableFileType.c)
 *     __imp_load_SaferIdentifyLevel @ 0x1801073AF (__imp_load_SaferIdentifyLevel.c)
 *     __imp_load_SaferComputeTokenFromLevel @ 0x1801073BB (__imp_load_SaferComputeTokenFromLevel.c)
 *     __imp_load_SaferRecordEventLogEntry @ 0x1801073C7 (__imp_load_SaferRecordEventLogEntry.c)
 *     __imp_load_SaferGetLevelInformation @ 0x1801073D3 (__imp_load_SaferGetLevelInformation.c)
 *     __imp_load_SaferCloseLevel @ 0x1801073DF (__imp_load_SaferCloseLevel.c)
 *     __imp_load_CommandLineFromMsiDescriptor @ 0x1801073EB (__imp_load_CommandLineFromMsiDescriptor.c)
 *     __imp_load_EncryptedFileKeyInfo @ 0x1801073F7 (__imp_load_EncryptedFileKeyInfo.c)
 *     __imp_load_FreeEncryptedFileKeyInfo @ 0x180107403 (__imp_load_FreeEncryptedFileKeyInfo.c)
 *     __imp_load_EncryptFileW @ 0x18010740F (__imp_load_EncryptFileW.c)
 *     __imp_load_DecryptFileW @ 0x18010741B (__imp_load_DecryptFileW.c)
 *     __imp_load_OperationEnd @ 0x180107427 (__imp_load_OperationEnd.c)
 *     __imp_load_OperationStart @ 0x180107433 (__imp_load_OperationStart.c)
 *     __imp_load_DuplicateEncryptionInfoFile @ 0x18010743F (__imp_load_DuplicateEncryptionInfoFile.c)
 *     __imp_load_TreeResetNamedSecurityInfoW @ 0x18010744B (__imp_load_TreeResetNamedSecurityInfoW.c)
 *     __imp_load_TreeSetNamedSecurityInfoW @ 0x180107457 (__imp_load_TreeSetNamedSecurityInfoW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007BFF0 (__delayLoadHelper2.c)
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
