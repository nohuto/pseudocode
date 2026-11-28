/*
 * XREFs of ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800BF608
 * Callers:
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x1800AC400 (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1.c)
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800BFE44 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x1802BF0B0 (-Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z @ 0x1802BF440 (-NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z.c)
 *     ?AttemptExecuteOnItem@ShellPlaceholderLinkVerb@@AEAAJPEAUIShellItem2@@AEA_N@Z @ 0x180376980 (-AttemptExecuteOnItem@ShellPlaceholderLinkVerb@@AEAAJPEAUIShellItem2@@AEA_N@Z.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1803C8800 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x1803CC920 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 * Callees:
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x1800AC560 (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

bool __fastcall IShellItem_IsPartialCloudFilePlaceholder(struct IShellItem *a1)
{
  char v1; // bl
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)IShellItem_GetFilePlaceholderStatus(a1, &v3) >= 0 && (v3 & 8) != 0 )
    return (v3 & 2) == 0;
  return v1;
}
