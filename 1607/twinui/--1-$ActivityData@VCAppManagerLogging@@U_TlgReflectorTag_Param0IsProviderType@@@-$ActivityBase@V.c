/*
 * XREFs of ??1?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180038A70
 * Callers:
 *     ??1?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180038624 (--1-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18003887C (-reset@-$shared_object@V-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     _wil::ActivityBase_CAppManagerLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_CAppManagerLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$1 @ 0x1801F4342 (_wil--ActivityBase_CAppManagerLogging_1_70368744177664_5__TlgReflectorTag_Param0IsP_ea_1801F4342.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180184DBC (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C81C (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>(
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
    _TlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD *)Context + 1), a1 + 8);
  }
  *(_DWORD *)a1 = 3;
}
