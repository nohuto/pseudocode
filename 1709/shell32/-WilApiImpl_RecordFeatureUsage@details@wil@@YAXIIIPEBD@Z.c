/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800464C0
 * Callers:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18007B438 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x1800442D0 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x180044970 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x1800451D8 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x18004595C (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180045E80 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x180047188 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x180047558 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x180047C30 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18007BC9C (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x18007FB78 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x1800FF448 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x1801963B8 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IG@Z @ 0x1801A79A8 (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IG@Z.c)
 *     ?wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z @ 0x1801A7B38 (-wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rdi
  unsigned int v5; // esi
  __int64 v6; // rbx
  int v7; // eax
  char v8; // di
  char v9; // al
  unsigned int v10; // r10d
  __int64 v11; // r9
  unsigned int v12; // r10d
  __int64 v13; // r9
  void *v14; // rdx
  void *v15; // rbx
  HANDLE ProcessHeap; // rax
  _TP_TIMER *v17; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v19; // rsi
  char *v20; // rax
  bool v21; // sf
  void *v22; // rbx
  DWORD LastError; // ebx
  int v24; // [rsp+20h] [rbp-188h]
  int v25; // [rsp+20h] [rbp-188h]
  int v26; // [rsp+28h] [rbp-180h]
  int v27; // [rsp+28h] [rbp-180h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp-178h] BYREF
  unsigned int v29[24]; // [rsp+40h] [rbp-168h] BYREF
  char v30[48]; // [rsp+A0h] [rbp-108h] BYREF
  LPVOID lpMem; // [rsp+D0h] [rbp-D8h]
  _BYTE v32[48]; // [rsp+E0h] [rbp-C8h] BYREF
  DirectUI *v33; // [rsp+110h] [rbp-98h]
  _BYTE v34[48]; // [rsp+120h] [rbp-88h] BYREF
  DirectUI *v35; // [rsp+150h] [rbp-58h]

  v4 = a2;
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
        wil::details_abi::SubscriptionList::OnSignaled(
          (_RTL_CRITICAL_SECTION *)*(&::lpMem + 1) + 5,
          (RTL_SRWLOCK *)*(&::lpMem + 1));
      }
      return;
    }
  }
  if ( a2 != 254 )
  {
    if ( !g_wil_details_preventOnDemandStagingConfigReads
      && !(unsigned int)wil_details_StagingConfig_Load(v29, 0, a3, v30) )
    {
      wil_details_StagingConfig_FireNotification((struct wil_details_StagingConfig *)v29, v5, v4);
      wil_details_StagingConfig_Free((struct wil_details_StagingConfig *)v29);
    }
    return;
  }
LABEL_3:
  if ( !wil::details::g_featureStateManager )
    return;
  v6 = (__int64)*(&::lpMem + 1);
  if ( !*(&::lpMem + 1) )
  {
    v20 = (char *)::lpMem;
    if ( !::lpMem )
    {
      pftDueTime = 0LL;
      v21 = (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                   qword_1805F2288,
                   &pftDueTime) < 0;
      v20 = (char *)::lpMem;
      if ( !v21 )
      {
        if ( ::lpMem )
          goto LABEL_45;
        v20 = (char *)pftDueTime;
        ::lpMem = (LPVOID)pftDueTime;
      }
      if ( !v20 )
      {
        v22 = 0LL;
LABEL_46:
        AcquireSRWLockExclusive(&stru_1805F22A0);
        if ( !*(&::lpMem + 1) )
          *(&::lpMem + 1) = v22;
        ReleaseSRWLockExclusive(&stru_1805F22A0);
        v6 = (__int64)*(&::lpMem + 1);
        if ( !*(&::lpMem + 1) )
          return;
        goto LABEL_5;
      }
    }
LABEL_45:
    v22 = v20 + 32;
    goto LABEL_46;
  }
LABEL_5:
  if ( (_DWORD)v4 == 254 )
  {
    LOBYTE(a4) = 1;
    wil::details_abi::RawUsageIndex::RawUsageIndex(v30, 0LL, 4LL, a4, 4, 0);
    LOBYTE(v26) = 2;
    LOWORD(v24) = v10;
    wil::details_abi::RawUsageIndex::RawUsageIndex(v32, 0LL, v10, v11, v24, v26);
    LOBYTE(v27) = v13;
    LOWORD(v25) = 0;
    wil::details_abi::RawUsageIndex::RawUsageIndex(v34, 0LL, v12, v13, v25, v27);
    AcquireSRWLockExclusive((PSRWLOCK)v6);
    wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
      (wil::details_abi::FeatureStateData *)v6,
      (struct wil::details_abi::UsageIndexes *)v30);
    if ( v6 )
      ReleaseSRWLockExclusive((PSRWLOCK)v6);
    wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v30);
    if ( v35 )
      DirectUI::HFree(v35, v14);
    if ( v33 )
      DirectUI::HFree(v33, v14);
    v15 = lpMem;
    if ( lpMem )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v15);
    }
    goto LABEL_13;
  }
  if ( v4 < 0xC8 || (int)v4 >= 256 && v4 < 0x200 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)v6);
    if ( (unsigned int)v4 <= 7 && (v7 = 204, _bittest(&v7, v4)) || (unsigned int)(v4 - 256) <= 0x7F )
    {
      wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        (wil::details_abi::RawUsageIndex *)(v6 + 8),
        v4,
        v5);
      v8 = *(_BYTE *)(v6 + 64);
    }
    else
    {
      v8 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage((wil::details_abi::RawUsageIndex *)(v6 + 72));
    }
    if ( v6 )
      ReleaseSRWLockExclusive((PSRWLOCK)v6);
    if ( v8 )
    {
LABEL_13:
      if ( !wil::details::g_processShutdownInProgress )
      {
        if ( !wil::details::g_pfnRtlDllShutdownInProgress
          || ((char *)wil::details::g_pfnRtlDllShutdownInProgress != (char *)wil::details::RtlDllShutdownInProgress
            ? (v9 = wil::details::g_pfnRtlDllShutdownInProgress())
            : (v9 = wil::details::RtlDllShutdownInProgress((wil::details *)wil::details::RtlDllShutdownInProgress)),
              !v9) )
        {
          AcquireSRWLockExclusive(&stru_1805F22A0);
          if ( !byte_1805F22B0 )
          {
            v17 = qword_1805F22A8;
            if ( qword_1805F22A8 )
              goto LABEL_37;
            ThreadpoolTimer = CreateThreadpoolTimer(
                                lambda_4acbc82402014b2d4c356edc25e0df58_::_lambda_invoker_cdecl_,
                                &wil::details::g_featureStateManager,
                                0LL);
            v19 = qword_1805F22A8;
            v17 = ThreadpoolTimer;
            if ( qword_1805F22A8 )
            {
              LastError = GetLastError();
              wil::details::DestroyThreadPoolTimer<0>::Destroy(v19);
              SetLastError(LastError);
            }
            qword_1805F22A8 = v17;
            if ( v17 )
            {
LABEL_37:
              pftDueTime = (_FILETIME)-3000000000LL;
              SetThreadpoolTimer(v17, &pftDueTime, 0, 0x124F8u);
              byte_1805F22B0 = 1;
            }
          }
          ReleaseSRWLockExclusive(&stru_1805F22A0);
        }
      }
    }
  }
}
