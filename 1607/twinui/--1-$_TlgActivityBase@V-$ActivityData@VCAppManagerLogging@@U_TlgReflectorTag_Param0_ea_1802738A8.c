/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1802738A8
 * Callers:
 *     _CImmersiveApp::SetViewPosition_::_1_::dtor$10 @ 0x1801F1645 (_CImmersiveApp--SetViewPosition_--_1_--dtor$10.c)
 *     _CFrameApplicationPresentation::ReconcileApplicationViewState_::_1_::dtor$5 @ 0x1801F24E2 (_CFrameApplicationPresentation--ReconcileApplicationViewState_--_1_--dtor$5.c)
 *     _wil::ActivityBase_CAppManagerLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_CAppManagerLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$4 @ 0x1801F271B (_wil--ActivityBase_CAppManagerLogging_1_35184372088832_5__TlgReflectorTag_Param0IsP_ea_1801F271B.c)
 *     _wil::ActivityBase_CAppManagerLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_CAppManagerLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_CAppManagerLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801F9CC6 (_wil--ActivityBase_CAppManagerLogging_1_35184372088832_5__TlgReflectorTag_Param0IsP_ea_1801F9CC6.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180279220 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>::~_TlgActivityBase<wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>(
        _DWORD *a1)
{
  int v2; // eax
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( *a1 == 1 )
  {
    v2 = `CAppManagerLogging::Instance'::`2'::`local static guard';
    *a1 = 2;
    if ( (v2 & 1) == 0 )
    {
      `CAppManagerLogging::Instance'::`2'::`local static guard' = v2 | 1;
      atexit((void (__cdecl *)())`CAppManagerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    InitOnceBeginInitialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = qword_180786D90;
      qword_180786D90[0] = &CAppManagerLogging::`vftable';
      qword_180786DA8 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      wil::TraceLoggingProvider::Register(
        (wil::TraceLoggingProvider *)qword_180786D90,
        (const struct _TlgProvider_t *const)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner);
      InitOnceComplete(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, qword_180786D90);
    }
    _TlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD *)Context + 1), a1 + 2);
  }
  *a1 = 3;
}
