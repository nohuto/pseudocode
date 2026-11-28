/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Z @ 0x180355190
 * Callers:
 *     ?BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@AEBU_GUID@@PEAPEAX@Z @ 0x1803559EC (-BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0BadgeWindowController@@QEAA@XZ @ 0x180355360 (--0BadgeWindowController@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBadgeWindowController@@U?$InterfaceList@UIBadgeWindowInteractionHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180357490 (-Release@-$RuntimeClass@U-$InterfaceList@UIBadgeWindowController@@U-$InterfaceList@_ea_180357490.c)
 *     ?RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@@Z @ 0x180357500 (-RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIB.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowController,IBadgeWindowController,IEnterpriseChromeManagerInternal * &,IBadgeWindow * &>(
        BadgeWindowController **a1,
        struct IEnterpriseChromeManagerInternal **a2,
        struct IBadgeWindow **a3)
{
  BadgeWindowController *v6; // rbx
  void *v7; // rax
  int v8; // edi
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  void *v12; // [rsp+50h] [rbp+8h] BYREF
  BadgeWindowController *v13; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v6 = 0LL;
  v7 = operator new(0x188uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v7;
  if ( !v7 )
  {
    v8 = -2147024882;
    goto LABEL_12;
  }
  v6 = BadgeWindowController::BadgeWindowController((BadgeWindowController *)v7);
  v13 = v6;
  v12 = 0LL;
  v8 = BadgeWindowController::RuntimeClassInitialize(v6, *a2, *a3);
  if ( v8 >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_201e9247_df5b_4de9_93e9_1002d6a28bbb, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v6;
      (*(void (__fastcall **)(BadgeWindowController *))(*(_QWORD *)v6 + 8LL))(v6);
      v8 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v9, v9) )
      {
        *a1 = v6;
LABEL_9:
        v8 = 0;
        (*(void (__fastcall **)(BadgeWindowController *))(*(_QWORD *)*a1 + 8LL))(*a1);
        goto LABEL_12;
      }
      if ( InlineIsEqualGUID(v10, &GUID_b935835d_0976_4603_ab24_ba179a71642a) )
      {
        *a1 = (BadgeWindowController *)((char *)v6 + 8);
        goto LABEL_9;
      }
      v8 = -2147467262;
    }
  }
LABEL_12:
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v12);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBadgeWindowController,Microsoft::WRL::Details::InterfaceList<IBadgeWindowInteractionHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
  return (unsigned int)v8;
}
