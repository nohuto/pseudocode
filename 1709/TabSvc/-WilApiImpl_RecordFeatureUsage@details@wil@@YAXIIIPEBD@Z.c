/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180002E30
 * Callers:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x180002C90 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180002A84 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x180003010 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180003950 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x1800046A0 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x1800066A8 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x180006934 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x18000DE4C (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x18001EB68 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x18001F9E0 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18001FDB4 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IG@Z @ 0x180021BE0 (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IG@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned int v4; // ebp
  unsigned int v5; // esi
  PSRWLOCK v6; // rbx
  int v7; // eax
  char Ptr; // di
  unsigned __int8 v9; // al
  _TP_TIMER *v10; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v12; // rsi
  HANDLE ProcessHeap; // rax
  RTL_SRWLOCK *v14; // rax
  RTL_SRWLOCK *v15; // rbx
  bool v16; // sf
  RTL_SRWLOCK *v17; // rax
  DWORD LastError; // ebx
  _FILETIME pftDueTime; // [rsp+30h] [rbp-168h] BYREF
  _BYTE v20[56]; // [rsp+40h] [rbp-158h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-120h]
  int v22; // [rsp+90h] [rbp-108h]
  char v23[208]; // [rsp+A0h] [rbp-F8h] BYREF

  v3 = a2;
  v4 = a3;
  v5 = (unsigned int)this;
  if ( (_DWORD)this )
  {
    if ( (_DWORD)a3 )
      goto LABEL_3;
  }
  else
  {
    if ( (_DWORD)a3 )
      goto LABEL_3;
    if ( !a2 )
    {
      if ( !wil::ProcessShutdownInProgress(this)
        && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
      {
        wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)&SRWLock[25], SRWLock);
      }
      return;
    }
  }
  if ( a2 != 254 )
  {
    if ( !g_wil_details_preventOnDemandStagingConfigReads
      && !(unsigned int)wil_details_StagingConfig_Load(v20, 0LL, a3, v23) )
    {
      wil_details_StagingConfig_FireNotification((struct wil_details_StagingConfig *)v20, v5, v3);
      if ( v22 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, lpMem);
      }
    }
    return;
  }
LABEL_3:
  if ( !wil::details::g_featureStateManager )
    return;
  v6 = SRWLock;
  if ( !SRWLock )
  {
    v14 = (RTL_SRWLOCK *)qword_18002FAC0;
    if ( !qword_18002FAC0 )
    {
      v15 = 0LL;
      pftDueTime = 0LL;
      v16 = (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                   qword_18002FAB8,
                   &pftDueTime) < 0;
      v14 = (RTL_SRWLOCK *)qword_18002FAC0;
      if ( v16 )
        goto LABEL_42;
      if ( !qword_18002FAC0 )
      {
        v14 = (RTL_SRWLOCK *)pftDueTime;
        qword_18002FAC0 = (LPVOID)pftDueTime;
LABEL_42:
        if ( !v14 )
          goto LABEL_44;
      }
    }
    v15 = v14 + 4;
LABEL_44:
    AcquireSRWLockExclusive(&stru_18002FAD0);
    v17 = SRWLock;
    if ( !SRWLock )
      v17 = v15;
    SRWLock = v17;
    ReleaseSRWLockExclusive(&stru_18002FAD0);
    v6 = SRWLock;
    if ( !SRWLock )
      return;
  }
  if ( (_DWORD)v3 == 254 )
  {
    wil::details_abi::FeatureStateData::RecordUsage(v6);
LABEL_13:
    if ( !wil::details::g_processShutdownInProgress )
    {
      if ( !wil::details::g_pfnRtlDllShutdownInProgress
        || ((char *)wil::details::g_pfnRtlDllShutdownInProgress != (char *)wil::details::RtlDllShutdownInProgress
          ? (v9 = wil::details::g_pfnRtlDllShutdownInProgress())
          : (v9 = wil::details::RtlDllShutdownInProgress((wil::details *)wil::details::RtlDllShutdownInProgress)),
            !v9) )
      {
        AcquireSRWLockExclusive(&stru_18002FAD0);
        if ( !byte_18002FAE0 )
        {
          v10 = pti;
          if ( pti )
            goto LABEL_23;
          ThreadpoolTimer = CreateThreadpoolTimer(
                              (PTP_TIMER_CALLBACK)lambda_4acbc82402014b2d4c356edc25e0df58_::_lambda_invoker_cdecl_,
                              &wil::details::g_featureStateManager,
                              0LL);
          v12 = pti;
          v10 = ThreadpoolTimer;
          if ( pti )
          {
            LastError = GetLastError();
            wil::details::DestroyThreadPoolTimer<0>::Destroy(v12);
            SetLastError(LastError);
          }
          pti = v10;
          if ( v10 )
          {
LABEL_23:
            pftDueTime = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(v10, &pftDueTime, 0, 0x124F8u);
            byte_18002FAE0 = 1;
          }
        }
        ReleaseSRWLockExclusive(&stru_18002FAD0);
      }
    }
    return;
  }
  if ( v3 < 0xC8 || (int)v3 >= 256 && v3 < 0x200 )
  {
    AcquireSRWLockExclusive(v6);
    if ( (unsigned int)v3 <= 7 && (v7 = 204, _bittest(&v7, v3)) || (unsigned int)(v3 - 256) <= 0x7F )
    {
      wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        (wil::details_abi::RawUsageIndex *)&v6[1],
        v3,
        v5);
      Ptr = (char)v6[8].Ptr;
    }
    else
    {
      Ptr = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
              &v6[9],
              (unsigned int)v3,
              v5,
              v4);
    }
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
    if ( Ptr )
      goto LABEL_13;
  }
}
