/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18004BC50
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180020180 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180049FAC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKin.c)
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18004B3A0 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18004B898 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18004B990 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800F20CC (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18003AAE8 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x18004F140 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800BC2E0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N@Z @ 0x1800BC9E4 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800C9760 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::RecordFeatureUsageCallback(
        unsigned int featureId,
        wil_details_FeaturePropertyCache *cache,
        wil_details_RecordUsageResult *result,
        const char *a4)
{
  unsigned int v6; // edi
  unsigned int countImmediate; // r8d
  int v8; // eax
  void *v9; // r10
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  rsize_t v12; // rdx
  unsigned __int64 v13; // rdx
  _TP_TIMER *ThreadpoolTimer; // rax
  unsigned int Source; // [rsp+20h] [rbp-18h] BYREF
  wil_details_FeaturePropertyCache *v16; // [rsp+28h] [rbp-10h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive v17; // [rsp+48h] [rbp+10h] BYREF

  v6 = featureId;
  if ( !cache )
  {
    countImmediate = 0;
    goto LABEL_29;
  }
  if ( result->queueBackground
    && wil::details::g_enabledStateManager.m_raw[0]
    && !wil::details::g_processShutdownInProgress )
  {
    v8 = (int)wil::details::g_pfnRtlDllShutdownInProgress;
    if ( wil::details::g_pfnRtlDllShutdownInProgress )
    {
      if ( wil::details::g_pfnRtlDllShutdownInProgress == wil::details::RtlDllShutdownInProgress )
        LOBYTE(v8) = wil::details::RtlDllShutdownInProgress();
      else
        LOBYTE(v8) = wil::details::g_pfnRtlDllShutdownInProgress();
      v8 = (unsigned __int8)v8;
    }
    if ( !v8 )
    {
      wil::srwlock::lock_exclusive(
        (Microsoft::WRL::Wrappers::SRWLock *)&wil::details::g_enabledStateManager.m_raw[8],
        &v17);
      v9 = *(void **)&wil::details::g_enabledStateManager.m_raw[48];
      v10 = *(_QWORD *)&wil::details::g_enabledStateManager.m_raw[56];
      v11 = *(_QWORD *)&wil::details::g_enabledStateManager.m_raw[56]
          - *(_QWORD *)&wil::details::g_enabledStateManager.m_raw[40];
      v16 = cache;
      Source = v6;
      if ( (unsigned __int64)(*(_QWORD *)&wil::details::g_enabledStateManager.m_raw[48]
                            - *(_QWORD *)&wil::details::g_enabledStateManager.m_raw[40]
                            + 16LL) >= *(_QWORD *)&wil::details::g_enabledStateManager.m_raw[56]
                                     - *(_QWORD *)&wil::details::g_enabledStateManager.m_raw[40] )
      {
        v13 = 16LL;
        if ( (unsigned __int64)(2 * v11) > 0x10 )
          v13 = 2 * v11;
        if ( !wil::details_abi::heap_buffer::reserve(
                (wil::details_abi::heap_buffer *)&wil::details::g_enabledStateManager.m_raw[40],
                v13) )
          goto LABEL_16;
        v10 = *(_QWORD *)&wil::details::g_enabledStateManager.m_raw[56];
        v9 = *(void **)&wil::details::g_enabledStateManager.m_raw[48];
      }
      if ( (unsigned __int64)v9 >= v10 )
        v12 = 0LL;
      else
        v12 = v10 - (_QWORD)v9;
      memcpy_s(v9, v12, &Source, 0x10uLL);
      *(_QWORD *)&wil::details::g_enabledStateManager.m_raw[48] += 16LL;
LABEL_16:
      if ( !wil::details::g_enabledStateManager.m_raw[24] )
      {
        if ( !*(_QWORD *)&wil::details::g_enabledStateManager.m_raw[16] )
        {
          ThreadpoolTimer = CreateThreadpoolTimer(
                              lambda_3a8e20f2e77891984b45453b80f2a737_::_lambda_invoker_cdecl_,
                              &wil::details::g_enabledStateManager,
                              0LL);
          wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
            (wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t> > *)&wil::details::g_enabledStateManager.m_raw[16],
            ThreadpoolTimer);
        }
        wil::details::EnsureCoalescedTimer_SetTimer(
          (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t> > > *)&wil::details::g_enabledStateManager.m_raw[16],
          (bool *)&wil::details::g_enabledStateManager.m_raw[24]);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&v17);
    }
  }
  countImmediate = result->countImmediate;
  if ( countImmediate )
  {
    featureId = v6;
LABEL_29:
    wil::details::WilApi_RecordFeatureUsage(featureId, result->kindImmediate, countImmediate, a4);
  }
}
