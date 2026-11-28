/*
 * XREFs of ?IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x180356704
 * Callers:
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x180357724 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1803566E4 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall BadgeWindowController::IsViewOwnedByTargetView(
        BadgeWindowController *this,
        struct IApplicationView *a2)
{
  bool IsTargetView; // di
  struct IApplicationView *v6; // [rsp+48h] [rbp+10h] BYREF

  IsTargetView = 0;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v6);
  if ( (*(int (__fastcall **)(struct IApplicationView *, struct IApplicationView **))(*(_QWORD *)a2 + 336LL))(a2, &v6) >= 0 )
    IsTargetView = BadgeWindowController::IsTargetView(this, v6);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v6);
  return IsTargetView;
}
