/*
 * XREFs of ?StartActivity@Show@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z @ 0x18008FD14
 * Callers:
 *     ??$Start@PEBGPEBGIAEBQEAUHWND__@@@Show@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z @ 0x18008F254 (--$Start@PEBGPEBGIAEBQEAUHWND__@@@Show@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0$$QEAIAE.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?zInternalStart@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180091438 (-zInternalStart@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::Show::StartActivity(
        SingleViewExperienceTelemetry::Show *this,
        const wchar_t *aumid,
        const wchar_t *experience,
        unsigned int startingViewState,
        void *hwnd)
{
  SingleViewExperienceLogging *v8; // rax
  wil::details::static_lazy<SingleViewExperienceLogging> *v9; // rcx
  SingleViewExperienceLogging *v10; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  const _TlgProvider_t *v12; // r10
  int v13; // r10d
  const _GUID *v14; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-A1h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-91h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-71h]
  int v18; // [rsp+68h] [rbp-69h]
  int v19; // [rsp+6Ch] [rbp-65h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+70h] [rbp-61h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+80h] [rbp-51h] BYREF
  unsigned int *v22; // [rsp+90h] [rbp-41h]
  int v23; // [rsp+98h] [rbp-39h]
  int v24; // [rsp+9Ch] [rbp-35h]
  void **p_hwnd; // [rsp+A0h] [rbp-31h]
  int v26; // [rsp+A8h] [rbp-29h]
  int v27; // [rsp+ACh] [rbp-25h]
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+C0h] [rbp-11h] BYREF
  unsigned int v29; // [rsp+148h] [rbp+77h] BYREF

  v29 = startingViewState;
  if ( startingViewState != 2 )
  {
    v8 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
           (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
           (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
    if ( v8->m_providerHandle->LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(v8->m_providerHandle, 0x400000000000uLL) )
      {
        TlgCreateWsz(&_TlgData[2], experience);
        TlgWrite(
          v12,
          &`SingleViewExperienceTelemetry::Show::StartActivity'::`9'::_TlgEvent._TlgChannel,
          &this->m_pActivityData->m_Id,
          0LL,
          3u,
          _TlgData);
      }
    }
  }
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v10 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
          v9,
          (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  m_providerHandle = v10->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v10->m_providerHandle, 0x200000000000uLL) )
  {
    v19 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v18 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz(&pDesc, aumid);
    TlgCreateWsz(&v21, experience);
    v24 = 0;
    v27 = 0;
    p_hwnd = &hwnd;
    v22 = &v29;
    v23 = v13;
    v26 = 8;
    v14 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      &`SingleViewExperienceTelemetry::Show::StartActivity'::`16'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v14,
      7u,
      &pData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
