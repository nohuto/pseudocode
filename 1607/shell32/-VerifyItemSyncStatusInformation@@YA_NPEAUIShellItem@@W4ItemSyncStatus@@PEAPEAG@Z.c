/*
 * XREFs of ?VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z @ 0x18019366C
 * Callers:
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18011C850 (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?v_EnableCommand@CErrorResolutionVerb@@MEAA_NPEAUIShellItemArray@@_N@Z @ 0x180408FE0 (-v_EnableCommand@CErrorResolutionVerb@@MEAA_NPEAUIShellItemArray@@_N@Z.c)
 * Callees:
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x1800AC264 (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 */

bool __fastcall VerifyItemSyncStatusInformation(struct IShellItem *a1, int a2, _QWORD *a3)
{
  char v3; // bl
  int v5; // ecx
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v3 = 0;
  if ( a3 )
    *a3 = 0LL;
  if ( (int)GetItemSyncStatusInformation(a1, 0LL, 5, &v6, a3) >= 0 )
  {
    v5 = v6;
    if ( ((v6 - 4) & 0xFFFFFFFD) == 0 )
      v5 = 5;
    return v5 == 5;
  }
  return v3;
}
