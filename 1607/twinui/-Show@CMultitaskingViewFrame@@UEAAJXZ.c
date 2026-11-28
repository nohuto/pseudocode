/*
 * XREFs of ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x18013E0A0
 * Callers:
 *     ?Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x180016FC0 (-Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z.c)
 *     ?_ShowFrames@CAllUpViewHost@@AEAAJXZ @ 0x180019610 (-_ShowFrames@CAllUpViewHost@@AEAAJXZ.c)
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x18013A510 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 * Callees:
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180010D10 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 *     ?Get@?$CWeakReference@UIUnknown@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180015D40 (-Get@-$CWeakReference@UIUnknown@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetAnimationCoordinator@CMultitaskingViewElementBase@@UEAAXPEAUIAnimationCoordinator@@@Z @ 0x1800A1350 (-SetAnimationCoordinator@CMultitaskingViewElementBase@@UEAAXPEAUIAnimationCoordinator@@@Z.c)
 *     ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x1800AD490 (-EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800AD5A0 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?MultitaskingViewFrameShown_@MultitaskingViewTelemetry@@QEBAXIIAEBUCRect@Geometry@@@Z @ 0x18013B800 (-MultitaskingViewFrameShown_@MultitaskingViewTelemetry@@QEBAXIIAEBUCRect@Geometry@@@Z.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x18013BF0C (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ?_CloakWindow@CMultitaskingViewFrame@@AEAAJ_N@Z @ 0x18013DF54 (-_CloakWindow@CMultitaskingViewFrame@@AEAAJ_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameLevelAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x18019B85C (-InternalRelease@-$ComPtr@UIFrameLevelAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::Show(CMultitaskingViewFrame *this)
{
  __int64 v2; // rdi
  CSwitchThumbnailFactory *v3; // rcx
  void (__fastcall *v4)(CSwitchThumbnailFactory *, const struct _GUID *); // rax
  CSwitchThumbnailFactory *v5; // rcx
  void (__fastcall *v6)(CSwitchThumbnailFactory *, bool); // rax
  void (__fastcall *v7)(CSwitchThumbnailFactory *, bool); // rdx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rcx
  wil::TraceLoggingProvider *v12; // rax
  MultitaskingViewTelemetry *v13; // rcx
  __int64 (__fastcall *v15)(__int64); // rax
  int v16; // eax
  void (*v17)(void); // rax
  CMultitaskingViewElementBase *v18; // rcx
  void (__fastcall *v19)(CMultitaskingViewElementBase *, struct IAnimationCoordinator *); // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  unsigned int v21; // [rsp+40h] [rbp+20h] BYREF
  unsigned int v22; // [rsp+48h] [rbp+28h] BYREF
  MultitaskingViewAnimationCoordinatorBase *v23; // [rsp+50h] [rbp+30h] BYREF

  v23 = 0LL;
  v2 = *((_QWORD *)this + 312);
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator>::InternalRelease(&v23);
    v15 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL);
    if ( v15 == WeakReference::CWeakReference<IUnknown>::Get )
      v16 = WeakReference::CWeakReference<IUnknown>::Get(v2);
    else
      v16 = ((__int64 (__fastcall *)(__int64, GUID *, MultitaskingViewAnimationCoordinatorBase **))v15)(
              v2,
              &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4,
              &v23);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1AA,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
        (const char *)(unsigned int)v16);
    }
    else
    {
      v17 = *(void (**)(void))(*(_QWORD *)v23 + 72LL);
      if ( (char *)v17 == (char *)MultitaskingViewAnimationCoordinatorBase::BeginAnimation )
        MultitaskingViewAnimationCoordinatorBase::BeginAnimation((CSwitchItemElement **)v23);
      else
        v17();
      v18 = (CMultitaskingViewElementBase *)*((_QWORD *)this + 313);
      v19 = *(void (__fastcall **)(CMultitaskingViewElementBase *, struct IAnimationCoordinator *))(*(_QWORD *)v18
                                                                                                  + 392LL);
      if ( v19 == CMultitaskingViewElementBase::SetAnimationCoordinator )
        CMultitaskingViewElementBase::SetAnimationCoordinator(v18, 0LL);
      else
        v19(v18, 0LL);
    }
  }
  v3 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 308);
  v4 = *(void (__fastcall **)(CSwitchThumbnailFactory *, const struct _GUID *))(*(_QWORD *)v3 + 24LL);
  if ( v4 == CSwitchThumbnailFactory::BeginUpdates )
    CSwitchThumbnailFactory::BeginUpdates(v3, &GUID_NULL);
  else
    v4(v3, &GUID_NULL);
  v5 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 308);
  v7 = CSwitchThumbnailFactory::EndUpdates;
  v6 = *(void (__fastcall **)(CSwitchThumbnailFactory *, bool))(*(_QWORD *)v5 + 32LL);
  LOBYTE(v7) = 1;
  if ( v6 == CSwitchThumbnailFactory::EndUpdates )
    CSwitchThumbnailFactory::EndUpdates(v5, 1);
  else
    v6(v5, (bool)v7);
  v8 = CMultitaskingViewFrame::_CloakWindow(this, 0);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B7,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    v22 = 0;
    v10 = *((_QWORD *)this + 303);
    if ( v10 )
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v22);
    v21 = 0;
    v11 = *((_QWORD *)this + 304);
    if ( v11 )
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 24LL))(v11, &v21);
    v12 = MultitaskingViewTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v12) )
    {
      MultitaskingViewTelemetry::Instance();
      MultitaskingViewTelemetry::MultitaskingViewFrameShown_(
        v13,
        v22,
        v21,
        (CMultitaskingViewFrame *)((char *)this + 2536));
    }
    v9 = 0;
  }
  Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator>::InternalRelease(&v23);
  return v9;
}
