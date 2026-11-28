/*
 * XREFs of ??0UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@AEBV01@@Z @ 0x18059A1E4
 * Callers:
 *     ??0?$CTaskWrapper@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_490320615667f8bfe50cb2d44e4f2300_@@@Z @ 0x18059A178 (--0-$CTaskWrapper@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     ?_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x18059AE90 (-_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x1804E0F50 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 */

AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut *__fastcall AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::UPTM_CreateUserPinnedTileShortcut(
        AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut *this,
        const struct AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut *a2,
        __int64 a3,
        const char *a4)
{
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(this, (__int64)a2, a3, a4);
  *(_QWORD *)this = &AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::`vftable';
  return this;
}
