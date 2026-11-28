/*
 * XREFs of ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180052C2C
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x18005279C (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x1800B0640 (-PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 *     ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18015C62C (-_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?PostCopyItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x18018DBC0 (-PostCopyItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802E7478 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1804083FC (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IShellItem_IsFolder(struct IShellItem *a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 541065216LL, &v4);
  v2 = 0;
  if ( v1 >= 0 && (v4 & 0x20000000) != 0 )
    return (v4 & 0x400000) == 0;
  return v2;
}
