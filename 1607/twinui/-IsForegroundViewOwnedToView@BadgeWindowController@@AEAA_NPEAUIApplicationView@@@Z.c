/*
 * XREFs of ?IsForegroundViewOwnedToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18035660C
 * Callers:
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1803575C4 (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall BadgeWindowController::IsForegroundViewOwnedToView(
        BadgeWindowController *this,
        struct IApplicationView *a2)
{
  bool v3; // di
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v8 = 0LL;
  v7 = 0LL;
  v4 = *((_QWORD *)this + 5);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v8);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v8) >= 0 )
  {
    v5 = v8;
    if ( v8 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v7);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 336LL))(v5, &v7) >= 0 )
        v3 = (unsigned int)SHIsSameObject_14(v7, a2) != 0;
    }
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v7);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v8);
  return v3;
}
