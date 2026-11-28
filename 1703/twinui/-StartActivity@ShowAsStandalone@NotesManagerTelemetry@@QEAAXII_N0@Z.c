/*
 * XREFs of ?StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QEAAXII_N0@Z @ 0x18034D014
 * Callers:
 *     ??$Start@AEAIAEAIAEB_NAEB_N@ShowAsStandalone@NotesManagerTelemetry@@SA?AV01@AEAI0AEB_N1@Z @ 0x180342704 (--$Start@AEAIAEAIAEB_NAEB_N@ShowAsStandalone@NotesManagerTelemetry@@SA-AV01@AEAI0AEB_N1@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180093290 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180367ED8 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall NotesManagerTelemetry::ShowAsStandalone::StartActivity(
        NotesManagerTelemetry::ShowAsStandalone *this,
        unsigned int viewId,
        unsigned int anchorViewId,
        bool focusNote,
        bool userSpecified)
{
  wil::details::static_lazy<NotesManagerLogging> *v6; // rcx
  NotesManagerLogging *v7; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  const _GUID *v9; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-61h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+40h] [rbp-59h] BYREF
  int v12; // [rsp+B0h] [rbp+17h]
  int v13; // [rsp+B4h] [rbp+1Bh]
  unsigned int v14; // [rsp+100h] [rbp+67h] BYREF
  unsigned int v15; // [rsp+108h] [rbp+6Fh] BYREF
  bool v16; // [rsp+110h] [rbp+77h] BYREF

  v16 = focusNote;
  v15 = anchorViewId;
  v14 = viewId;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v7 = wil::details::static_lazy<NotesManagerLogging>::get(
         v6,
         lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  m_providerHandle = v7->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v7->m_providerHandle, 0x400000000000uLL) )
  {
    v13 = 0;
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)&_TlgData[2].Size = &CurrentThreadId;
    *(_QWORD *)&_TlgData[3].Size = &v14;
    *(_QWORD *)&_TlgData[4].Size = &v15;
    *(_QWORD *)&_TlgData[5].Size = &v16;
    _TlgData[3].Ptr = 4LL;
    _TlgData[4].Ptr = 4LL;
    _TlgData[5].Ptr = 4LL;
    *(_QWORD *)&_TlgData[6].Size = &userSpecified;
    _TlgData[6].Ptr = 1LL;
    v12 = 1;
    v9 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`NotesManagerTelemetry::ShowAsStandalone::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v9,
      7u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
