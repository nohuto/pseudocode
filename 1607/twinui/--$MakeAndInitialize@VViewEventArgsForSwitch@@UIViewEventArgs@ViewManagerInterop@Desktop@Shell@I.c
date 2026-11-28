/*
 * XREFs of ??$MakeAndInitialize@VViewEventArgsForSwitch@@UIViewEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewWrapperInternal@@PEAU8@AEAW4ApplicationViewSwitchingOptions@ViewManagement@UI@7@AEAPEAUIAsyncCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUIViewEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@$$QEAPEAUIViewWrapperInternal@@1AEAW4ApplicationViewSwitchingOptions@ViewManagement@UI@8@AEAPEAUIAsyncCallback@@@Z @ 0x1805411F8
 * Callers:
 *     ?SwitchAsync@ViewEventDispatcher@@QEAAXIIW4ApplicationViewSwitchingOptions@ViewManagement@UI@Windows@@PEAUIAsyncCallback@@@Z @ 0x180544B94 (-SwitchAsync@ViewEventDispatcher@@QEAAXIIW4ApplicationViewSwitchingOptions@ViewManagement@UI@Win.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ViewEventArgsForSwitch@@QEAA@XZ @ 0x180541B20 (--0ViewEventArgsForSwitch@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@VViewEventArgsBase@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIViewEventArgsForSwitch@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180542C5C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceL_ea_180542C5C.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VViewEventArgsBase@@U?$InterfaceList@UIViewEventArgsForSwitch@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1805445C0 (-Release@-$RuntimeClass@U-$InterfaceList@VViewEventArgsBase@@U-$InterfaceList@UIVie_ea_1805445C0.c)
 *     ?RuntimeClassInitialize@ViewEventArgsForSwitch@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@0W4ApplicationViewSwitchingOptions@ViewManagement@UI@7@PEAUIAsyncCallback@@@Z @ 0x1805447E0 (-RuntimeClassInitialize@ViewEventArgsForSwitch@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ViewEventArgsForSwitch,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs,IViewWrapperInternal *,IViewWrapperInternal *,enum Windows::UI::ViewManagement::ApplicationViewSwitchingOptions &,IAsyncCallback * &>(
        ViewEventArgsForSwitch **a1,
        __int64 *a2,
        __int64 *a3,
        unsigned int *a4,
        _QWORD *a5)
{
  ViewEventArgsForSwitch *v7; // rbx
  void *v10; // rax
  int CanCastTo; // edi
  ViewEventArgsForSwitch *v12; // rax
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  const GUID *v16; // rcx
  __int64 v17; // rcx
  void *v19; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v10 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v10;
  if ( v10 )
  {
    v12 = ViewEventArgsForSwitch::ViewEventArgsForSwitch((ViewEventArgsForSwitch *)v10);
    v13 = *a4;
    v7 = v12;
    v14 = *a3;
    v15 = *a2;
    v19 = 0LL;
    CanCastTo = ViewEventArgsForSwitch::RuntimeClassInitialize(v12, v15, v14, v13, *a5);
    if ( CanCastTo >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_2264bb27_5b68_43b7_b279_806033c02882, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v16, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *a1 = v7;
        (*(void (__fastcall **)(ViewEventArgsForSwitch *))(*(_QWORD *)v7 + 8LL))(v7);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<ViewEventArgsBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgsForSwitch,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
                      v7,
                      v17,
                      a1);
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(ViewEventArgsForSwitch *))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v19);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgsForSwitch,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v7);
  return (unsigned int)CanCastTo;
}
