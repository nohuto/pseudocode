/*
 * XREFs of ?zInternalStop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18014B93C
 * Callers:
 *     ?StopActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@MEAAXXZ @ 0x1800233C0 (-StopActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RunDialog@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x18014B6C0 (-StopActivity@RunDialog@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Execute@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x18014B800 (-StopActivity@Execute@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BurnDisc@Shell32LoggingTelemetry@@MEAAXXZ @ 0x18022DA80 (-StopActivity@BurnDisc@Shell32LoggingTelemetry@@MEAAXXZ.c)
 *     ?Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z @ 0x180253DB8 (-Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z.c)
 *     ?StopActivity@LowDisk@Shell32LoggingTelemetry@@MEAAXXZ @ 0x1802540C0 (-StopActivity@LowDisk@Shell32LoggingTelemetry@@MEAAXXZ.c)
 *     ?Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z @ 0x18028CC90 (-Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z.c)
 *     ?StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ @ 0x18028CF70 (-StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@MEAAXXZ @ 0x18028D1C0 (-StopActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetDefaultProgram@DefaultAssocTelemetry@@MEAAXXZ @ 0x18028D410 (-StopActivity@SetDefaultProgram@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@MEAAXXZ @ 0x18028D660 (-StopActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@MEAAXXZ @ 0x1803DFFA0 (-StopActivity@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SendTo@FileExplorerTelemetry@@MEAAXXZ @ 0x1804AB790 (-StopActivity@SendTo@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ClearQuickAccess@FileExplorerTelemetry@@MEAAXXZ @ 0x1805D49A0 (-StopActivity@ClearQuickAccess@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetShowFrequent@FileExplorerTelemetry@@MEAAXXZ @ 0x1805D4BF0 (-StopActivity@SetShowFrequent@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetShowRecent@FileExplorerTelemetry@@MEAAXXZ @ 0x1805D4E40 (-StopActivity@SetShowRecent@FileExplorerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800AA5A4 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 */

void __fastcall wil::ActivityBase<1,70368744177664,5>::zInternalStop(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<1,0,5>::LockExclusive(a1, &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
