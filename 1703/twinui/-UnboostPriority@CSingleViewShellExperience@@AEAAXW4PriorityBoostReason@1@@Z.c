/*
 * XREFs of ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180047C74
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180010844 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x1800473D0 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ @ 0x1800475A4 (-LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ.c)
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_8cf0745262468425ce7edac2544d66d5__2__1_::Invoke @ 0x1800FC9B0 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--IEventHandler_IInspectab_ea_1800FC9B0.c)
 *     wil::details::ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___::_ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___ @ 0x18018A118 (wil--details--ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___--_ScopeExitFn__lambda_a7f1.c)
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x18027E374 (-OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ.c)
 * Callees:
 *     ?OnPriorityUnboostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180041240 (-OnPriorityUnboostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x180047E9C (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800BC2E0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSingleViewShellExperience::UnboostPriority(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::PriorityBoostReason boostReason)
{
  unsigned int launchPriorityBoostCount; // eax
  SingleViewShellExperienceEventHandler *v5; // rcx
  HRESULT v6; // eax
  bool v7; // al
  const wchar_t *StringRawBuffer; // rsi
  const wchar_t *v9; // r14
  wil::details::static_lazy<SingleViewExperienceLogging> *v10; // rcx
  SingleViewExperienceLogging *v11; // rax
  SingleViewShellExperienceEventHandler *eventHandler; // rcx
  HRESULT v13; // eax
  bool v14; // al
  const _TlgProvider_t *v15; // r10
  CSingleViewShellExperience::PriorityBoostReason v16; // [rsp+30h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+60h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+70h] [rbp-29h] BYREF
  CSingleViewShellExperience::PriorityBoostReason *v20; // [rsp+80h] [rbp-19h]
  int v21; // [rsp+88h] [rbp-11h]
  int v22; // [rsp+8Ch] [rbp-Dh]
  bool *p_isPriorityBoostedForLaunch; // [rsp+90h] [rbp-9h]
  int v24; // [rsp+98h] [rbp-1h]
  int v25; // [rsp+9Ch] [rbp+3h]
  unsigned int *p_launchPriorityBoostCount; // [rsp+A0h] [rbp+7h]
  int v27; // [rsp+A8h] [rbp+Fh]
  int v28; // [rsp+ACh] [rbp+13h]
  bool *p_isPriorityBoostedForShow; // [rsp+B0h] [rbp+17h]
  int v30; // [rsp+B8h] [rbp+1Fh]
  int v31; // [rsp+BCh] [rbp+23h]
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( boostReason )
  {
    if ( boostReason == LaunchWithTile && this->_isPriorityBoostedForShow )
    {
      eventHandler = this->_eventHandler;
      if ( (__int64 (__fastcall *)(CStartExperienceManager *, CSingleViewShellExperience *))eventHandler->OnPriorityUnboostRequested == CStartExperienceManager::OnPriorityUnboostRequested )
        v13 = CStartExperienceManager::OnPriorityUnboostRequested((CStartExperienceManager *)eventHandler, this);
      else
        v13 = eventHandler->OnPriorityUnboostRequested(eventHandler, this);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x46Bu,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v13);
        v14 = 1;
      }
      else
      {
        v14 = 0;
      }
      this->_isPriorityBoostedForShow = v14;
    }
  }
  else
  {
    launchPriorityBoostCount = this->_launchPriorityBoostCount;
    if ( launchPriorityBoostCount )
      this->_launchPriorityBoostCount = launchPriorityBoostCount - 1;
    if ( !this->_launchPriorityBoostCount )
    {
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
        &this->_launchPriorityUnboostTimer,
        0LL);
      if ( this->_isPriorityBoostedForLaunch )
      {
        v5 = this->_eventHandler;
        if ( (__int64 (__fastcall *)(CStartExperienceManager *, CSingleViewShellExperience *))v5->OnPriorityUnboostRequested == CStartExperienceManager::OnPriorityUnboostRequested )
          v6 = CStartExperienceManager::OnPriorityUnboostRequested((CStartExperienceManager *)v5, this);
        else
          v6 = v5->OnPriorityUnboostRequested(v5, this);
        if ( v6 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x462u,
            "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            v6);
          v7 = 1;
        }
        else
        {
          v7 = 0;
        }
        this->_isPriorityBoostedForLaunch = v7;
        CSingleViewShellExperience::UnboostDiskIo(this);
      }
    }
  }
  StringRawBuffer = WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  v9 = WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  v11 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
          v10,
          (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  if ( v11->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v11->m_providerHandle, 0x200000000000uLL) )
    {
      TlgCreateWsz(&pDesc, v9);
      TlgCreateWsz(&v19, StringRawBuffer);
      v22 = 0;
      v25 = 0;
      v28 = 0;
      v31 = 0;
      v20 = &v16;
      p_isPriorityBoostedForLaunch = &this->_isPriorityBoostedForLaunch;
      p_launchPriorityBoostCount = &this->_launchPriorityBoostCount;
      p_isPriorityBoostedForShow = &this->_isPriorityBoostedForShow;
      v16 = boostReason;
      v21 = 4;
      v24 = 1;
      v27 = 4;
      v30 = 1;
      TlgWrite(v15, &unk_1805A3714, 0LL, 0LL, 8u, &pData);
    }
  }
}
