/*
 * XREFs of __tailMerge_ADVAPI32_dll @ 0x18016B0F0
 * Callers:
 *     __imp_load_CreateProcessWithLogonW @ 0x18016B0D0 (__imp_load_CreateProcessWithLogonW.c)
 *     __imp_load_GetUserNameW @ 0x18016B170 (__imp_load_GetUserNameW.c)
 *     __imp_load_SaferGetPolicyInformation @ 0x18016B190 (__imp_load_SaferGetPolicyInformation.c)
 *     __imp_load_SaferiIsExecutableFileType @ 0x18016B1B0 (__imp_load_SaferiIsExecutableFileType.c)
 *     __imp_load_SaferIdentifyLevel @ 0x18016B1D0 (__imp_load_SaferIdentifyLevel.c)
 *     __imp_load_SaferComputeTokenFromLevel @ 0x18016B1F0 (__imp_load_SaferComputeTokenFromLevel.c)
 *     __imp_load_SaferRecordEventLogEntry @ 0x18016B210 (__imp_load_SaferRecordEventLogEntry.c)
 *     __imp_load_SaferGetLevelInformation @ 0x18016B230 (__imp_load_SaferGetLevelInformation.c)
 *     __imp_load_SaferCloseLevel @ 0x18016B250 (__imp_load_SaferCloseLevel.c)
 *     __imp_load_CommandLineFromMsiDescriptor @ 0x18016B270 (__imp_load_CommandLineFromMsiDescriptor.c)
 *     __imp_load_EncryptedFileKeyInfo @ 0x18016B290 (__imp_load_EncryptedFileKeyInfo.c)
 *     __imp_load_FreeEncryptedFileKeyInfo @ 0x18016B2B0 (__imp_load_FreeEncryptedFileKeyInfo.c)
 *     __imp_load_EncryptFileW @ 0x18016B2D0 (__imp_load_EncryptFileW.c)
 *     __imp_load_DecryptFileW @ 0x18016B2F0 (__imp_load_DecryptFileW.c)
 *     __imp_load_OperationEnd @ 0x18016B310 (__imp_load_OperationEnd.c)
 *     __imp_load_OperationStart @ 0x18016B330 (__imp_load_OperationStart.c)
 *     __imp_load_DuplicateEncryptionInfoFile @ 0x18016B350 (__imp_load_DuplicateEncryptionInfoFile.c)
 *     __imp_load_TreeResetNamedSecurityInfoW @ 0x18016B370 (__imp_load_TreeResetNamedSecurityInfoW.c)
 *     __imp_load_TreeSetNamedSecurityInfoW @ 0x18016B390 (__imp_load_TreeSetNamedSecurityInfoW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800C7A60 (__delayLoadHelper2.c)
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
