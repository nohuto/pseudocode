/*
 * XREFs of ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18058BB6C
 * Callers:
 *     ?GetAppPackageFamilyName@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@PEAPEAG@Z @ 0x1800026A0 (-GetAppPackageFamilyName@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@PEAPEAG@Z.c)
 *     sub_18058F220 @ 0x18058F220 (sub_18058F220.c)
 *     sub_1805B7BB4 @ 0x1805B7BB4 (sub_1805B7BB4.c)
 *     ?AbandonChanges@CItemLayoutResolver@@UEAAJXZ @ 0x1805C0F90 (-AbandonChanges@CItemLayoutResolver@@UEAAJXZ.c)
 *     ?RepairLayoutUncommitted@CItemLayoutResolver@@UEAAJXZ @ 0x1805C29D0 (-RepairLayoutUncommitted@CItemLayoutResolver@@UEAAJXZ.c)
 *     ?s_CreateMigrationHandler@CItemLayoutResolver@@CAJAEBULayoutMigrationOptions@@PEAPEAUIItemMigrationHandler@@@Z @ 0x1805C36DC (-s_CreateMigrationHandler@CItemLayoutResolver@@CAJAEBULayoutMigrationOptions@@PEAPEAUIItemMigrat.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x1801236C4 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL);
}
