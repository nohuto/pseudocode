/*
 * XREFs of ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180097008
 * Callers:
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$1 @ 0x180056683 (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--catch$1.c)
 *     ?HandleStopEvent@@YAJXZ @ 0x1800808D0 (-HandleStopEvent@@YAJXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180080C2C (-StandaloneMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800813D8 (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@23@@Z @ 0x180014CF0 (-SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180044608 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180044DC0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18004F100 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18004F82C (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18007B55C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180086A10 (-EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x180090068 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180091328 (-LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180095A4C (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearAllCallbacks@CUserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180099A1C (-ClearAllCallbacks@CUserManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopRpcServer@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x1800ADE40 (-StopRpcServer@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX@Z.c)
 *     ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800BC4E0 (-SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FinishAllPendingWork@CEscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CB4E0 (-FinishAllPendingWork@CEscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent(
        Microsoft::Diagnostics::CLifetimeManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::Diagnostics::CLifetimeManager *v4; // rbx
  __int64 v5; // rdi
  Microsoft::Diagnostics::CUtcApiManager *v6; // rcx
  int v7; // eax
  Microsoft::Diagnostics::CUtcApiManager *v8; // rcx
  int v9; // eax
  Microsoft::Diagnostics::CUserManager *v10; // rcx
  Microsoft::Diagnostics::CScenarioManager *v11; // rcx
  void *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  Microsoft::Diagnostics::CEscalationEngine *v15; // rcx
  Microsoft::Diagnostics::CAsimovUploader *v16; // rcx
  void *v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  const char *v21; // r9
  __int64 result; // rax
  int v23; // [rsp+20h] [rbp-28h]
  _BYTE v24[32]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = this;
  try
  {
    LOBYTE(this) = 4;
    Microsoft::Diagnostics::Utils::SetDiagTrackStatus((HKEY)this, a2, a3, a4, -2);
    v5 = *((_QWORD *)v4 + 91);
    if ( v5 )
    {
      Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioStatsToSynthetic(*((Microsoft::Diagnostics::CUsageAnalyzer **)v4
                                                                          + 91));
      if ( EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_635854137_63645463_FeatureDescriptorDetails) )
      {
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)v24,
          (struct _Mtx_internal_imp_t *)(v5 + 200));
        *(_BYTE *)(v5 + 844) = 1;
        std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)v24);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
          (_TP_TIMER **)(v5 + 280),
          0LL);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
          (_TP_TIMER **)(v5 + 288),
          0LL);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
          (_TP_TIMER **)(v5 + 296),
          0LL);
      }
    }
    v6 = (Microsoft::Diagnostics::CUtcApiManager *)*((_QWORD *)v4 + 90);
    if ( v6 )
      *((_BYTE *)v6 + 164) = 1;
    if ( *((_QWORD *)v4 + 92) )
    {
      v7 = Microsoft::Diagnostics::CUtcApiManager::StopRpcServer(v6, &unk_180146DE0);
      v8 = retaddr;
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1AC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v7);
      v9 = Microsoft::Diagnostics::CUtcApiManager::StopRpcServer(v8, &unk_180146E40);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1AD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v9);
    }
    v10 = (Microsoft::Diagnostics::CUserManager *)*((_QWORD *)v4 + 93);
    if ( v10 )
      Microsoft::Diagnostics::CUserManager::ClearAllCallbacks(v10);
    if ( *((_BYTE *)v4 + 774) )
    {
      v11 = (Microsoft::Diagnostics::CScenarioManager *)*((_QWORD *)v4 + 71);
      if ( v11 )
        Microsoft::Diagnostics::CScenarioManager::SerializeETWForwarders(v11);
    }
    if ( (unsigned __int64)(*((_QWORD *)v4 + 74) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)v4 + 73) + 408LL));
      WaitForSingleObject(*((HANDLE *)v4 + 74), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)v4 + 74,
        0LL);
    }
    v12 = *(void **)v4;
    if ( *((_BYTE *)v4 + 773) )
      v12 = 0LL;
    v13 = *((_QWORD *)v4 + 69);
    if ( v13 )
    {
      *(_BYTE *)(v13 + 81) = 1;
      *(_QWORD *)(v13 + 88) = v12;
    }
    if ( (unsigned __int64)(*((_QWORD *)v4 + 70) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(**((HANDLE **)v4 + 69));
      WaitForSingleObject(*((HANDLE *)v4 + 70), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)v4 + 70,
        0LL);
    }
    if ( *((_BYTE *)v4 + 773) )
    {
      v14 = *((_QWORD *)v4 + 83);
      if ( v14 )
      {
        *(_BYTE *)(v14 + 48) = 1;
        wil::details::SetEvent(*(wil::details **)(v14 + 56), v12);
      }
    }
    if ( (unsigned __int64)(*((_QWORD *)v4 + 72) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)v4 + 71) + 16LL));
      WaitForSingleObject(*((HANDLE *)v4 + 72), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)v4 + 72,
        0LL);
    }
    v15 = (Microsoft::Diagnostics::CEscalationEngine *)*((_QWORD *)v4 + 79);
    if ( v15 )
      Microsoft::Diagnostics::CEscalationEngine::FinishAllPendingWork(v15);
    v16 = (Microsoft::Diagnostics::CAsimovUploader *)*((_QWORD *)v4 + 83);
    if ( v16 )
      Microsoft::Diagnostics::CAsimovUploader::EndThreadsAndTimers(v16, v12);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      (void **)v4 + 95,
      0LL);
    Microsoft::Diagnostics::CLifetimeManager::DestroySubsystems(v4, v17);
    Microsoft::Diagnostics::Utils::SetDiagTrackStatus(0LL, v18, v19, v20, v23);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x204,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v21);
  }
  return result;
}
