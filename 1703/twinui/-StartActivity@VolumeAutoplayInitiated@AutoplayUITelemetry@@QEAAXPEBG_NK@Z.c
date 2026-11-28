/*
 * XREFs of ?StartActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAXPEBG_NK@Z @ 0x1801E0CB0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801E0460 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z @ 0x1801E4C1C (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801E4CFC (-zInternalStart@-$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall AutoplayUITelemetry::VolumeAutoplayInitiated::StartActivity(
        AutoplayUITelemetry::VolumeAutoplayInitiated *this,
        const wchar_t *pDeviceId,
        bool isRemovableDrive,
        unsigned int dwDriveType)
{
  wil::details::static_lazy<AutoplayUILogging> *v6; // rcx
  AutoplayUILogging *v7; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  unsigned int v9; // r10d
  const _GUID *v10; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+40h] [rbp-49h] BYREF
  bool v13; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v14; // [rsp+108h] [rbp+7Fh] BYREF

  v14 = dwDriveType;
  v13 = isRemovableDrive;
  wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v7 = wil::details::static_lazy<AutoplayUILogging>::get(
         v6,
         lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_);
  m_providerHandle = v7->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v7->m_providerHandle, 0x400000000000uLL) )
  {
    _TlgData[2].Reserved = 0;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Size = 4;
    _TlgData[2].Ptr = (unsigned __int64)&CurrentThreadId;
    TlgCreateWsz(&_TlgData[3], pDeviceId);
    _TlgData[4].Reserved = 0;
    _TlgData[5].Reserved = 0;
    _TlgData[5].Ptr = (unsigned __int64)&v14;
    _TlgData[4].Ptr = (unsigned __int64)&v13;
    _TlgData[4].Size = 1;
    _TlgData[5].Size = v9;
    v10 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`AutoplayUITelemetry::VolumeAutoplayInitiated::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v10,
      6u,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
