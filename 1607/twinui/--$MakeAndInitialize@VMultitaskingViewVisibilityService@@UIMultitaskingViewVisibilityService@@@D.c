/*
 * XREFs of ??$MakeAndInitialize@VMultitaskingViewVisibilityService@@UIMultitaskingViewVisibilityService@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewVisibilityService@@@Z @ 0x1801A1C7C
 * Callers:
 *     ?MultitaskingViewVisibilityService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A1BEC (-MultitaskingViewVisibilityService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIScreenManager@@U?$InterfaceList@UIAppViewCloseOverrideBehavior@@U?$InterfaceList@UITabletModePositionerManagerNotification@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIScreenManagerTestHook@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180069100 (-Release@-$RuntimeClass@U-$InterfaceList@UIScreenManager@@U-$InterfaceList@UIAppViewCloseOverrid.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0MultitaskingViewVisibilityService@@QEAA@XZ @ 0x180105F34 (--0MultitaskingViewVisibilityService@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MultitaskingViewVisibilityService,IMultitaskingViewVisibilityService>(
        void **a1)
{
  MultitaskingViewVisibilityService *v2; // rax
  MultitaskingViewVisibilityService *v3; // rax
  MultitaskingViewVisibilityService *v4; // rdi
  const GUID *v5; // rcx
  const GUID *v6; // r9
  const GUID *v7; // rcx
  int CanCastTo; // ebx
  volatile int *v9; // rdx
  __int64 v11; // r8
  const struct _GUID *v12; // r9

  *a1 = 0LL;
  v2 = (MultitaskingViewVisibilityService *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v3 = MultitaskingViewVisibilityService::MultitaskingViewVisibilityService(v2);
  *a1 = 0LL;
  v4 = v3;
  if ( InlineIsEqualGUID(&GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v4;
    (*(void (__fastcall **)(MultitaskingViewVisibilityService *))(*(_QWORD *)v4 + 8LL))(v4);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v5, v6) )
    {
      *a1 = v4;
LABEL_5:
      CanCastTo = 0;
LABEL_6:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
      goto LABEL_7;
    }
    if ( InlineIsEqualGUID(v7, &GUID_88fdfa26_b92e_4138_aec4_368a54458503) )
    {
      *a1 = (void *)v11;
      goto LABEL_5;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v11 + 8), v12, a1);
    if ( CanCastTo >= 0 )
      goto LABEL_6;
  }
LABEL_7:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IScreenManager,Microsoft::WRL::Details::InterfaceList<IAppViewCloseOverrideBehavior,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IScreenManagerTestHook,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v4,
      v9);
  return (unsigned int)CanCastTo;
}
