/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Z @ 0x180258A60
 * Callers:
 *     ?BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@AEBU_GUID@@PEAPEAX@Z @ 0x18025923C (-BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0BadgeWindowController@@QEAA@XZ @ 0x180258C0C (--0BadgeWindowController@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBadgeWindowController@@U?$InterfaceList@UIBadgeWindowInteractionHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18025A8D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBadgeWindowController@@U-$InterfaceList@_ea_18025A8D0.c)
 *     ?RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@@Z @ 0x18025A93C (-RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIB.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowController,IBadgeWindowController,IEnterpriseChromeManagerInternal * &,IBadgeWindow * &>(
        IUnknown **ppvObject,
        IEnterpriseChromeManagerInternal **arg1,
        IBadgeWindow **arg2)
{
  BadgeWindowController *v6; // rbx
  BadgeWindowController *v7; // rax
  int v8; // edi
  BadgeWindowController *v9; // rax
  const _GUID *v10; // rcx
  const _GUID *v11; // rcx

  *ppvObject = 0LL;
  v6 = 0LL;
  v7 = (BadgeWindowController *)operator new(0x188uLL, &std::nothrow);
  if ( !v7 )
  {
    v8 = -2147024882;
    goto LABEL_12;
  }
  BadgeWindowController::BadgeWindowController(v7);
  v6 = v9;
  v8 = BadgeWindowController::RuntimeClassInitialize(v9, *arg1, *arg2);
  if ( v8 >= 0 )
  {
    *ppvObject = 0LL;
    if ( InlineIsEqualGUID(&GUID_201e9247_df5b_4de9_93e9_1002d6a28bbb, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *ppvObject = v6;
      v6->AddRef(v6);
      v8 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v10, v10) )
      {
        *ppvObject = v6;
LABEL_9:
        v8 = 0;
        (*ppvObject)->AddRef(*ppvObject);
        goto LABEL_12;
      }
      if ( InlineIsEqualGUID(v11, &GUID_b935835d_0976_4603_ab24_ba179a71642a) )
      {
        *ppvObject = &v6->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBadgeWindowInteractionHandler,Microsoft::WRL::Details::Nil>,1,0>;
        goto LABEL_9;
      }
      v8 = -2147467262;
    }
  }
LABEL_12:
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBadgeWindowController,Microsoft::WRL::Details::InterfaceList<IBadgeWindowInteractionHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
  return (unsigned int)v8;
}
