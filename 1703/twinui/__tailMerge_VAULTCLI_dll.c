/*
 * XREFs of __tailMerge_VAULTCLI_dll @ 0x18012497F
 * Callers:
 *     __imp_load_VaultOpenVault @ 0x180124973 (__imp_load_VaultOpenVault.c)
 *     __imp_load_VaultRemoveItem @ 0x1801249F8 (__imp_load_VaultRemoveItem.c)
 *     __imp_load_VaultCloseVault @ 0x180124A04 (__imp_load_VaultCloseVault.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_VAULTCLI_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_VAULTCLI_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
