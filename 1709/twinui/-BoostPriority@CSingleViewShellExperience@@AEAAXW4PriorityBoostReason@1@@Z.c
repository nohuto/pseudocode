/*
 * XREFs of ?BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x18025EF74
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18025F2EC (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1802603E8 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800637D4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$OnPriorityBoostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NAEAIAEA_N@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0AEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NAEAI2@Z @ 0x18025DF30 (--$OnPriorityBoostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NAE.c)
 *     ?BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x18025EF3C (-BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ @ 0x18025F10C (-EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ.c)
 */

void __fastcall CSingleViewShellExperience::BoostPriority(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::PriorityBoostReason boostReason)
{
  bool v2; // si
  HRESULT v4; // eax
  bool v5; // bl
  HRESULT v6; // eax
  HRESULT v7; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  PCWSTR StringRawBuffer; // rax
  HSTRING__ *hstr; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  _FILETIME dueTime; // [rsp+50h] [rbp+8h] BYREF
  CSingleViewShellExperience::PriorityBoostReason v13; // [rsp+58h] [rbp+10h] BYREF
  wchar_t *aumid; // [rsp+60h] [rbp+18h] BYREF

  v13 = boostReason;
  v2 = 0;
  if ( boostReason )
  {
    if ( boostReason == LaunchWithTile && !this->_isPriorityBoostedForShow )
    {
      v4 = this->_eventHandler->OnPriorityBoostRequested(this->_eventHandler, this);
      if ( v4 >= 0 )
        v2 = 1;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x445u,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v4);
      this->_isPriorityBoostedForShow = v2;
    }
  }
  else
  {
    v5 = 1;
    ++this->_launchPriorityBoostCount;
    if ( !this->_isPriorityBoostedForLaunch )
    {
      CSingleViewShellExperience::BoostDiskIo(this);
      v6 = this->_eventHandler->OnPriorityBoostRequested(this->_eventHandler, this);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x415u,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v6);
        v5 = 0;
      }
      this->_isPriorityBoostedForLaunch = v5;
    }
    if ( this->_isPriorityBoostedForLaunch )
    {
      v7 = CSingleViewShellExperience::EnsureUnboostCallback(this);
      if ( v7 >= 0 )
      {
        dueTime = (_FILETIME)-300000000LL;
        ThreadpoolTimer = CreateThreadpoolTimer(
                            (PTP_TIMER_CALLBACK)lambda_192fc81feaf8a8a0e8017e6eb44c8d83_::_lambda_invoker_cdecl_,
                            this,
                            0LL);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
          &this->_launchPriorityUnboostTimer,
          ThreadpoolTimer);
        if ( this->_launchPriorityUnboostTimer.m_ptr )
          SetThreadpoolTimer(this->_launchPriorityUnboostTimer.m_ptr, &dueTime, 0, 0);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x41Au,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v7);
      }
    }
  }
  StringRawBuffer = WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  hstr = this->_aumid.hstr_;
  dueTime = (_FILETIME)StringRawBuffer;
  aumid = (wchar_t *)WindowsGetStringRawBuffer(hstr, 0LL);
  SingleViewExperienceTelemetry::OnPriorityBoostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,unsigned int &,bool &>(
    (const wchar_t **)&aumid,
    (const wchar_t **)&dueTime,
    &v13,
    &this->_isPriorityBoostedForLaunch,
    &this->_launchPriorityBoostCount,
    &this->_isPriorityBoostedForShow);
}
