/*
 * XREFs of __tailMerge_VAULTCLI_dll @ 0x1801D4C50
 * Callers:
 *     __imp_load_VaultOpenVault @ 0x1801D4C30 (__imp_load_VaultOpenVault.c)
 *     __imp_load_VaultRemoveItem @ 0x1801D4CD0 (__imp_load_VaultRemoveItem.c)
 *     __imp_load_VaultCloseVault @ 0x1801D4CF0 (__imp_load_VaultCloseVault.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180189F50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_VAULTCLI_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_VAULTCLI_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
