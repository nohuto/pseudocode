/*
 * XREFs of ?BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180047EC0
 * Callers:
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1800110D0 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x1800473D0 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ?OnPriorityBoostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800411C0 (-OnPriorityBoostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x180047C50 (-BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ @ 0x18004806C (-EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800BC2E0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSingleViewShellExperience::BoostPriority(CSingleViewShellExperience *this, unsigned int boostReason)
{
  SingleViewShellExperienceEventHandler *v4; // rcx
  HRESULT v5; // eax
  bool v6; // al
  HRESULT v7; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  _TP_TIMER *m_ptr; // rcx
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v11; // r14
  wil::details::static_lazy<SingleViewExperienceLogging> *v12; // rcx
  SingleViewExperienceLogging *v13; // rax
  SingleViewShellExperienceEventHandler *eventHandler; // rcx
  HRESULT v15; // eax
  bool v16; // al
  const _TlgProvider_t *v17; // r10
  _FILETIME dueTime; // [rsp+30h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+60h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+70h] [rbp-29h] BYREF
  _FILETIME *p_dueTime; // [rsp+80h] [rbp-19h]
  int v23; // [rsp+88h] [rbp-11h]
  int v24; // [rsp+8Ch] [rbp-Dh]
  bool *p_isPriorityBoostedForLaunch; // [rsp+90h] [rbp-9h]
  int v26; // [rsp+98h] [rbp-1h]
  int v27; // [rsp+9Ch] [rbp+3h]
  unsigned int *p_launchPriorityBoostCount; // [rsp+A0h] [rbp+7h]
  int v29; // [rsp+A8h] [rbp+Fh]
  int v30; // [rsp+ACh] [rbp+13h]
  bool *p_isPriorityBoostedForShow; // [rsp+B0h] [rbp+17h]
  int v32; // [rsp+B8h] [rbp+1Fh]
  int v33; // [rsp+BCh] [rbp+23h]
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( boostReason )
  {
    if ( boostReason == 1 && !this->_isPriorityBoostedForShow )
    {
      eventHandler = this->_eventHandler;
      if ( (__int64 (__fastcall *)(CStartExperienceManager *, CSingleViewShellExperience *))eventHandler->OnPriorityBoostRequested == CStartExperienceManager::OnPriorityBoostRequested )
        v15 = CStartExperienceManager::OnPriorityBoostRequested((CStartExperienceManager *)eventHandler, this);
      else
        v15 = eventHandler->OnPriorityBoostRequested(eventHandler, this);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x444u,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v15);
        v16 = 0;
      }
      else
      {
        v16 = 1;
      }
      this->_isPriorityBoostedForShow = v16;
    }
  }
  else
  {
    ++this->_launchPriorityBoostCount;
    if ( !this->_isPriorityBoostedForLaunch )
    {
      CSingleViewShellExperience::BoostDiskIo(this);
      v4 = this->_eventHandler;
      if ( (__int64 (__fastcall *)(CStartExperienceManager *, CSingleViewShellExperience *))v4->OnPriorityBoostRequested == CStartExperienceManager::OnPriorityBoostRequested )
        v5 = CStartExperienceManager::OnPriorityBoostRequested((CStartExperienceManager *)v4, this);
      else
        v5 = v4->OnPriorityBoostRequested(v4, this);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x414u,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v5);
        v6 = 0;
      }
      else
      {
        v6 = 1;
      }
      this->_isPriorityBoostedForLaunch = v6;
    }
    if ( this->_isPriorityBoostedForLaunch )
    {
      v7 = CSingleViewShellExperience::EnsureUnboostCallback(this);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x419u,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v7);
      }
      else
      {
        dueTime = (_FILETIME)-300000000LL;
        ThreadpoolTimer = CreateThreadpoolTimer(
                            lambda_8b11543cf8e0c678a2792b77f60ffa09_::_lambda_invoker_cdecl_,
                            this,
                            0LL);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
          &this->_launchPriorityUnboostTimer,
          ThreadpoolTimer);
        m_ptr = this->_launchPriorityUnboostTimer.m_ptr;
        if ( m_ptr )
          SetThreadpoolTimer(m_ptr, &dueTime, 0, 0);
      }
    }
  }
  StringRawBuffer = WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  v11 = WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  v13 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
          v12,
          (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  if ( v13->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v13->m_providerHandle, 0x200000000000uLL) )
    {
      TlgCreateWsz(&pDesc, v11);
      TlgCreateWsz(&v21, StringRawBuffer);
      v24 = 0;
      v27 = 0;
      v30 = 0;
      v33 = 0;
      p_dueTime = &dueTime;
      p_isPriorityBoostedForLaunch = &this->_isPriorityBoostedForLaunch;
      p_launchPriorityBoostCount = &this->_launchPriorityBoostCount;
      p_isPriorityBoostedForShow = &this->_isPriorityBoostedForShow;
      dueTime.dwLowDateTime = boostReason;
      v23 = 4;
      v26 = 1;
      v29 = 4;
      v32 = 1;
      TlgWrite(v17, &unk_1805A3670, 0LL, 0LL, 8u, &pData);
    }
  }
}
