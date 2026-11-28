/*
 * XREFs of ??1?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18012B840
 * Callers:
 *     ?GetWindowAndPrepareForActivation@CImmersiveApp@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAPEAUHWND__@@@Z @ 0x180096FE0 (-GetWindowAndPrepareForActivation@CImmersiveApp@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAPEAU.c)
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z @ 0x180097CA0 (-SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPD.c)
 *     ?ReconcileApplicationViewState@CFrameApplicationPresentation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z @ 0x1800BB780 (-ReconcileApplicationViewState@CFrameApplicationPresentation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPD.c)
 *     ??1?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800BE2AC (--1-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18019F330 (-reset@-$shared_object@V-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param_ea_18019F330.c)
 *     _CImmersiveApp::GetWindowAndPrepareForActivation_::_1_::dtor$3 @ 0x1801F1528 (_CImmersiveApp--GetWindowAndPrepareForActivation_--_1_--dtor$3.c)
 *     _CImmersiveApp::SetViewPosition_::_1_::dtor$7 @ 0x1801F1612 (_CImmersiveApp--SetViewPosition_--_1_--dtor$7.c)
 *     _CImmersiveApp::SetViewPosition_::_1_::dtor$9 @ 0x1801F1635 (_CImmersiveApp--SetViewPosition_--_1_--dtor$9.c)
 *     _CFrameApplicationPresentation::ReconcileApplicationViewState_::_1_::dtor$2 @ 0x1801F24AF (_CFrameApplicationPresentation--ReconcileApplicationViewState_--_1_--dtor$2.c)
 *     _CFrameApplicationPresentation::ReconcileApplicationViewState_::_1_::dtor$4 @ 0x1801F24D2 (_CFrameApplicationPresentation--ReconcileApplicationViewState_--_1_--dtor$4.c)
 *     _wil::ActivityBase_CAppManagerLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_CAppManagerLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$1 @ 0x1801F26E8 (_wil--ActivityBase_CAppManagerLogging_1_35184372088832_5__TlgReflectorTag_Param0IsP_ea_1801F26E8.c)
 *     _wil::ActivityBase_CAppManagerLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_CAppManagerLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$3 @ 0x1801F270B (_wil--ActivityBase_CAppManagerLogging_1_35184372088832_5__TlgReflectorTag_Param0IsP_ea_1801F270B.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180184DBC (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180279220 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  __int64 fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  fPending = a1;
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)(a1 + 224));
  if ( *(_BYTE *)(a1 + 64) )
  {
    free_0(*(void **)(a1 + 56));
    *(_BYTE *)(a1 + 64) = 0;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    if ( (`CAppManagerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `CAppManagerLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`CAppManagerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    InitOnceBeginInitialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
    if ( (_DWORD)fPending )
    {
      Context = qword_180786D90;
      qword_180786D90[0] = &CAppManagerLogging::`vftable';
      qword_180786DA8 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      wil::TraceLoggingProvider::Register(
        (wil::TraceLoggingProvider *)qword_180786D90,
        (const struct _TlgProvider_t *const)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner);
      InitOnceComplete(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, qword_180786D90);
    }
    _TlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD *)Context + 1), a1 + 8);
  }
  *(_DWORD *)a1 = 3;
}
