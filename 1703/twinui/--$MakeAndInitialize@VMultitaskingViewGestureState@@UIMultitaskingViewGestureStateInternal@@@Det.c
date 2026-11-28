/*
 * XREFs of ??$MakeAndInitialize@VMultitaskingViewGestureState@@UIMultitaskingViewGestureStateInternal@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewGestureStateInternal@@@Z @ 0x18009FAD0
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@@Z @ 0x18007E39C (-RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UINotificationActivationCallback@@U?$InterfaceList@UIWpnToastFeedback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180098520 (-Release@-$RuntimeClass@U-$InterfaceList@UINotificationActivationCallback@@U-$InterfaceList@UIWp.c)
 *     ??0MultitaskingViewGestureState@@QEAA@XZ @ 0x18009FC9C (--0MultitaskingViewGestureState@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MultitaskingViewGestureState,IMultitaskingViewGestureStateInternal>(
        IUnknown **ppvObject)
{
  MultitaskingViewGestureState *v2; // rax
  IMultitaskingViewGestureStateInternal *v3; // rax
  IMultitaskingViewGestureStateInternal *v4; // rdi
  const _GUID *v5; // rcx
  const _GUID *v6; // rcx
  const _GUID *v7; // r9
  const _GUID *v8; // rdx
  __int64 v9; // r8
  int CanCastTo; // ebx

  *ppvObject = 0LL;
  v2 = (MultitaskingViewGestureState *)operator new(0x40uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  MultitaskingViewGestureState::MultitaskingViewGestureState(v2);
  *ppvObject = 0LL;
  v4 = v3;
  if ( InlineIsEqualGUID(&GUID_2e123451_6a45_4fbf_bcb0_36d47e161041, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *ppvObject = v4;
    v4->AddRef(v4);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v5, &GUID_ddc50c84_64c9_4fa3_9109_d8e7645b7ebc) )
    {
      *ppvObject = v4;
      goto LABEL_6;
    }
    if ( InlineIsEqualGUID(v6, v7) )
    {
      *ppvObject = (IUnknown *)v9;
LABEL_6:
      CanCastTo = 0;
LABEL_7:
      (*ppvObject)->AddRef(*ppvObject);
      goto LABEL_8;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                  (Microsoft::WRL::FtmBase *)(v9 + 8),
                  v8,
                  (Microsoft::WRL::FtmBase **)ppvObject);
    if ( CanCastTo >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INotificationActivationCallback,Microsoft::WRL::Details::InterfaceList<IWpnToastFeedback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v4);
  return (unsigned int)CanCastTo;
}
