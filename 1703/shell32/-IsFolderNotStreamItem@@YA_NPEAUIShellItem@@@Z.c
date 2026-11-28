/*
 * XREFs of ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800B8C38
 * Callers:
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x180050090 (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 *     ?IncludeItem@CHomeFilter@@UEAAJPEAUIShellItem@@@Z @ 0x1800B8B90 (-IncludeItem@CHomeFilter@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_EnableCommand@CAvailabilityVerbBase@@MEAA_NPEAUIShellItemArray@@_N@Z @ 0x180379480 (-v_EnableCommand@CAvailabilityVerbBase@@MEAA_NPEAUIShellItemArray@@_N@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1803C5AF0 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x1803C93A4 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x1803CA920 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IsFolderNotStreamItem(struct IShellItem *a1)
{
  int v1; // eax
  char v2; // cl
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 541065216LL, &v4);
  v2 = 0;
  if ( v1 >= 0 )
    return v4 == 0x20000000;
  return v2;
}
