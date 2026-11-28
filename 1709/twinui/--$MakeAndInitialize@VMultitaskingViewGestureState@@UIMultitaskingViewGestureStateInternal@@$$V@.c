/*
 * XREFs of ??$MakeAndInitialize@VMultitaskingViewGestureState@@UIMultitaskingViewGestureStateInternal@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewGestureStateInternal@@@Z @ 0x180098048
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@@Z @ 0x180074710 (-RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UILauncherContract@@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180095510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UILauncherContrac.c)
 *     ??0MultitaskingViewGestureState@@QEAA@XZ @ 0x180098248 (--0MultitaskingViewGestureState@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MultitaskingViewGestureState,IMultitaskingViewGestureStateInternal,>(
        Microsoft::WRL::FtmBase **result)
{
  MultitaskingViewGestureState *v2; // rax
  IMultitaskingViewGestureStateInternal *v3; // rax
  IMultitaskingViewGestureStateInternal *v4; // rdi
  const _GUID *v5; // rcx
  const _GUID *v6; // rcx
  const _GUID *v7; // r9
  const _GUID *v8; // rdx
  __int64 v9; // r8
  int v10; // ebx

  *result = 0LL;
  v2 = (MultitaskingViewGestureState *)operator new(0x50uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  MultitaskingViewGestureState::MultitaskingViewGestureState(v2);
  *result = 0LL;
  v4 = v3;
  if ( InlineIsEqualGUID(&GUID_2e123451_6a45_4fbf_bcb0_36d47e161041, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *result = (Microsoft::WRL::FtmBase *)v4;
    v4->AddRef(v4);
    v10 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v5, &GUID_ddc50c84_64c9_4fa3_9109_d8e7645b7ebc) )
    {
      *result = (Microsoft::WRL::FtmBase *)v4;
      v10 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v6, v7) )
      {
        *result = (Microsoft::WRL::FtmBase *)v9;
        v10 = 0;
      }
      else
      {
        v10 = -2147467262;
        if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v9 + 8), v8, result) >= 0 )
          v10 = 0;
      }
      if ( v10 < 0 )
        goto LABEL_10;
    }
    (*result)->AddRef(*result);
  }
LABEL_10:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILauncherContract,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILauncherContract,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase> *)v4);
  return (unsigned int)v10;
}
