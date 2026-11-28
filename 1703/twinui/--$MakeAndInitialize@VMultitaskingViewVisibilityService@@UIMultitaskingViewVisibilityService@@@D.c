/*
 * XREFs of ??$MakeAndInitialize@VMultitaskingViewVisibilityService@@UIMultitaskingViewVisibilityService@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewVisibilityService@@@Z @ 0x1800BD37C
 * Callers:
 *     ?MultitaskingViewVisibilityService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BD2F4 (-MultitaskingViewVisibilityService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIScreenManager@@U?$InterfaceList@UIAppViewCloseOverrideBehavior@@U?$InterfaceList@UITabletModePositionerManagerNotification@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIScreenManagerTestHook@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180079E60 (-Release@-$RuntimeClass@U-$InterfaceList@UIScreenManager@@U-$InterfaceList@UIAppViewCloseOverrid.c)
 *     ??0MultitaskingViewVisibilityService@@QEAA@XZ @ 0x1800BD420 (--0MultitaskingViewVisibilityService@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MultitaskingViewVisibilityService,IMultitaskingViewVisibilityService>(
        IUnknown **ppvObject)
{
  MultitaskingViewVisibilityService *v2; // rax
  IMultitaskingViewVisibilityService *v3; // rax
  IMultitaskingViewVisibilityService *v4; // rdi
  const _GUID *v5; // rcx
  const _GUID *v6; // r9
  const _GUID *v7; // rcx
  int CanCastTo; // ebx
  __int64 v10; // r8
  const _GUID *v11; // r9

  *ppvObject = 0LL;
  v2 = (MultitaskingViewVisibilityService *)operator new(0x78uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  MultitaskingViewVisibilityService::MultitaskingViewVisibilityService(v2);
  *ppvObject = 0LL;
  v4 = v3;
  if ( InlineIsEqualGUID(&GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *ppvObject = v4;
    v4->AddRef(v4);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v5, v6) )
    {
      *ppvObject = v4;
LABEL_5:
      CanCastTo = 0;
LABEL_6:
      (*ppvObject)->AddRef(*ppvObject);
      goto LABEL_7;
    }
    if ( InlineIsEqualGUID(v7, &GUID_6e7da126_f47e_4b81_b43f_e466cf325f58) )
    {
      *ppvObject = (IUnknown *)v10;
      goto LABEL_5;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                  (Microsoft::WRL::FtmBase *)(v10 + 8),
                  v11,
                  (Microsoft::WRL::FtmBase **)ppvObject);
    if ( CanCastTo >= 0 )
      goto LABEL_6;
  }
LABEL_7:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IScreenManager,Microsoft::WRL::Details::InterfaceList<IAppViewCloseOverrideBehavior,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IScreenManagerTestHook,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopManager,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopsApiInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v4);
  return (unsigned int)CanCastTo;
}
