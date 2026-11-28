/*
 * XREFs of ??$?0PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG1@Z @ 0x1800917A0
 * Callers:
 *     ??$Start@PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0@Z @ 0x18009104C (--$Start@PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009139C (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector_ea_18009139C.c)
 *     ?zInternalStart@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180091438 (-zInternalStart@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::OnPropertyChanged::OnPropertyChanged(
        SingleViewExperienceTelemetry::OnPropertyChanged *this,
        wistd::integral_constant<char,0> <args_0>,
        const wchar_t **<args_1>,
        const wchar_t **__formal)
{
  const wchar_t *v7; // rdi
  const wchar_t *v8; // rbp
  wil::details::static_lazy<SingleViewExperienceLogging> *v9; // rcx
  SingleViewExperienceLogging *v10; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  const _GUID *v12; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-78h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-58h]
  int v16; // [rsp+68h] [rbp-50h]
  int v17; // [rsp+6Ch] [rbp-4Ch]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+70h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+80h] [rbp-38h] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    "OnPropertyChanged",
    (bool)<args_1>);
  this->__vftable = (SingleViewExperienceTelemetry::OnPropertyChanged_vtbl *)SingleViewExperienceTelemetry::OnPropertyChanged::`vftable';
  v7 = *__formal;
  v8 = *<args_1>;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v10 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
          v9,
          (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  m_providerHandle = v10->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v10->m_providerHandle, 0x200000000000uLL) )
  {
    v17 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v16 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz(&pDesc, v8);
    TlgCreateWsz(&v19, v7);
    v12 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(m_providerHandle, &unk_1805A3593, &this->m_pActivityData->m_Id, v12, 5u, &pData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
