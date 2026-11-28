/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18004D0E0
 * Callers:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18004CC64 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800C9760 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?GetShared@?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAVFeatureStateData@23@XZ @ 0x1800328AC (-GetShared@-$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAVFe.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x18003A6D4 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18003AA88 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x18004F140 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18004F188 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800BC2E0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N@Z @ 0x1800BC9E4 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1801A0C24 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IG@Z @ 0x1801A1C50 (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IG@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(
        unsigned int featureId,
        int kind,
        unsigned __int64 addend,
        const char *originName)
{
  unsigned __int64 v4; // rdi
  unsigned int v5; // ebp
  wil::details_abi::FeatureStateData *v7; // rbx
  unsigned int v8; // r9d
  int v9; // eax
  char m_isDirty; // bl
  int v11; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  wil::details_abi::FeatureStateData *Shared; // rbx
  wil::details_abi::FeatureStateData *v14; // rcx
  HANDLE ProcessHeap; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+30h] [rbp-168h] BYREF
  wil_details_StagingConfig config; // [rsp+40h] [rbp-158h] BYREF
  char buffer[208]; // [rsp+A0h] [rbp-F8h] BYREF

  v4 = kind;
  v5 = addend;
  if ( (_DWORD)addend || kind == 254 )
  {
    if ( wil::details::g_featureStateManager.m_raw[0] )
    {
      v7 = *(wil::details_abi::FeatureStateData **)&wil::details::g_featureStateManager.m_raw[24];
      if ( *(_QWORD *)&wil::details::g_featureStateManager.m_raw[24] )
        goto LABEL_4;
      Shared = wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::GetShared((wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData> *)&wil::details::g_featureStateManager.m_raw[8]);
      wil::srwlock::lock_exclusive(
        (Microsoft::WRL::Wrappers::SRWLock *)&wil::details::g_featureStateManager.m_raw[32],
        &result);
      v14 = *(wil::details_abi::FeatureStateData **)&wil::details::g_featureStateManager.m_raw[24];
      if ( !*(_QWORD *)&wil::details::g_featureStateManager.m_raw[24] )
        v14 = Shared;
      *(_QWORD *)&wil::details::g_featureStateManager.m_raw[24] = v14;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result);
      v7 = *(wil::details_abi::FeatureStateData **)&wil::details::g_featureStateManager.m_raw[24];
      if ( *(_QWORD *)&wil::details::g_featureStateManager.m_raw[24] )
      {
LABEL_4:
        if ( (_DWORD)v4 == 254 )
        {
          wil::details_abi::FeatureStateData::RecordUsage(v7);
          m_isDirty = 1;
        }
        else
        {
          if ( v4 >= 0xC8 && ((int)v4 < 256 || v4 >= 0x200) )
            return;
          wil::srwlock::lock_exclusive((Microsoft::WRL::Wrappers::SRWLock *)v7, &result);
          if ( (unsigned int)v4 <= 7 && (v9 = 204, _bittest(&v9, v4)) || (unsigned int)(v4 - 256) <= 0x7F )
          {
            wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
              &v7->m_usage.device,
              (wil_details_ServiceReportingKind)v4,
              featureId,
              v8);
            m_isDirty = v7->m_usage.device.m_isDirty;
          }
          else
          {
            m_isDirty = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                          &v7->m_usage.unique,
                          (wil_details_ServiceReportingKind)v4,
                          featureId,
                          v5);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result);
        }
        if ( m_isDirty && !wil::details::g_processShutdownInProgress )
        {
          v11 = (int)wil::details::g_pfnRtlDllShutdownInProgress;
          if ( wil::details::g_pfnRtlDllShutdownInProgress )
          {
            if ( wil::details::g_pfnRtlDllShutdownInProgress == wil::details::RtlDllShutdownInProgress )
              LOBYTE(v11) = wil::details::RtlDllShutdownInProgress();
            else
              LOBYTE(v11) = wil::details::g_pfnRtlDllShutdownInProgress();
            v11 = (unsigned __int8)v11;
          }
          if ( !v11 )
          {
            wil::srwlock::lock_exclusive(
              (Microsoft::WRL::Wrappers::SRWLock *)&wil::details::g_featureStateManager.m_raw[32],
              &result);
            if ( !wil::details::g_featureStateManager.m_raw[88] )
            {
              if ( !*(_QWORD *)&wil::details::g_featureStateManager.m_raw[80] )
              {
                ThreadpoolTimer = CreateThreadpoolTimer(
                                    lambda_4acbc82402014b2d4c356edc25e0df58_::_lambda_invoker_cdecl_,
                                    &wil::details::g_featureStateManager,
                                    0LL);
                wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
                  (wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t> > *)&wil::details::g_featureStateManager.m_raw[80],
                  ThreadpoolTimer);
              }
              wil::details::EnsureCoalescedTimer_SetTimer(
                (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t> > > *)&wil::details::g_featureStateManager.m_raw[80],
                (bool *)&wil::details::g_featureStateManager.m_raw[88]);
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result);
          }
        }
      }
    }
  }
  else if ( !g_wil_details_preventOnDemandStagingConfigReads
         && !(unsigned int)wil_details_StagingConfig_Load(&config, wil_FeatureStore_Machine, addend, buffer) )
  {
    wil_details_StagingConfig_FireNotification(&config, featureId, v4);
    if ( config.bufferOwned )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, config.buffer);
    }
  }
}
