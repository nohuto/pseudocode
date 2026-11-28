/*
 * XREFs of __tailMerge_ext_ms_win_feclient_encryptedfile_l1_1_1_dll @ 0x180087C4A
 * Callers:
 *     __imp_load_EfsClientGetEncryptedFileVersion @ 0x180087C3E (__imp_load_EfsClientGetEncryptedFileVersion.c)
 *     __imp_load_EfsClientDuplicateEncryptionInfo @ 0x180087CC3 (__imp_load_EfsClientDuplicateEncryptionInfo.c)
 *     __imp_load_EfsClientEncryptFileEx @ 0x180087CCF (__imp_load_EfsClientEncryptFileEx.c)
 *     __imp_load_EfsClientDecryptFile @ 0x180087CDB (__imp_load_EfsClientDecryptFile.c)
 *     __imp_load_EfsClientQueryProtectors @ 0x180087CE7 (__imp_load_EfsClientQueryProtectors.c)
 *     __imp_load_EfsClientFreeProtectorList @ 0x180087CF3 (__imp_load_EfsClientFreeProtectorList.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180070D50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_feclient_encryptedfile_l1_1_1_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_feclient_encryptedfile_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
