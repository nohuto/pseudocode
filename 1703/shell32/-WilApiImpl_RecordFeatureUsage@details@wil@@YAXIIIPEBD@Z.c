/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18006D140
 * Callers:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18006CF40 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18006E788 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180068120 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x180068238 (--0UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800683A0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x18006CCB0 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 *     ?GetShared@?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAVFeatureStateData@23@XZ @ 0x18006D39C (-GetShared@-$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAVFe.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x18006DC10 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x18006E530 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z @ 0x1800AC0F4 (--$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV-$unique_any_t@V-.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1800BBA88 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IG@Z @ 0x1801BCFD8 (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IG@Z.c)
 *     ?wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z @ 0x1801BD168 (-wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned int v4; // esi
  unsigned int v5; // ebp
  __int64 v6; // rbx
  int v7; // eax
  char v8; // di
  __int64 v9; // rdx
  __int64 v10; // r8
  const struct __WIL__WNF_TYPE_ID *v11; // r9
  void *v12; // rdx
  void *Shared; // rbx
  unsigned __int8 v14; // al
  _BYTE v15[96]; // [rsp+30h] [rbp-158h] BYREF
  _BYTE v16[48]; // [rsp+90h] [rbp-F8h] BYREF
  DirectUI *v17; // [rsp+C0h] [rbp-C8h]
  DirectUI *v18; // [rsp+100h] [rbp-88h]
  DirectUI *v19; // [rsp+140h] [rbp-48h]

  v3 = a2;
  v4 = a3;
  v5 = (unsigned int)this;
  if ( !(_DWORD)a3 && a2 != 254 )
  {
    if ( !g_wil_details_preventOnDemandStagingConfigReads
      && !(unsigned int)wil_details_StagingConfig_Load(v15, 0LL, a3, v16) )
    {
      wil_details_StagingConfig_FireNotification((struct wil_details_StagingConfig *)v15, v5, v3);
      wil_details_StagingConfig_Free((struct wil_details_StagingConfig *)v15);
    }
    return;
  }
  if ( wil::details::g_featureStateManager )
  {
    v6 = (__int64)*(&lpMem + 1);
    if ( *(&lpMem + 1) )
      goto LABEL_4;
    Shared = (void *)wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::GetShared(&qword_1805EF818);
    AcquireSRWLockExclusive(&stru_1805EF830);
    if ( !*(&lpMem + 1) )
      *(&lpMem + 1) = Shared;
    ReleaseSRWLockExclusive(&stru_1805EF830);
    v6 = (__int64)*(&lpMem + 1);
    if ( *(&lpMem + 1) )
    {
LABEL_4:
      if ( (_DWORD)v3 == 254 )
      {
        wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v16);
        AcquireSRWLockExclusive((PSRWLOCK)v6);
        wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
          (wil::details_abi::FeatureStateData *)v6,
          (struct wil::details_abi::UsageIndexes *)v16);
        if ( v6 )
          ReleaseSRWLockExclusive((PSRWLOCK)v6);
        wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v16, v9, v10, v11);
        if ( v19 )
          DirectUI::HFree(v19, v12);
        if ( v18 )
          DirectUI::HFree(v18, v12);
        if ( v17 )
          DirectUI::HFree(v17, v12);
      }
      else
      {
        if ( v3 >= 0xC8 && ((int)v3 < 256 || v3 >= 0x200) )
          return;
        if ( (AcquireSRWLockExclusive((PSRWLOCK)v6), (unsigned int)v3 <= 7) && (v7 = 204, _bittest(&v7, v3))
          || (unsigned int)(v3 - 256) <= 0x7F )
        {
          wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
            (wil::details_abi::RawUsageIndex *)(v6 + 8),
            v3,
            v5);
          v8 = *(_BYTE *)(v6 + 64);
        }
        else
        {
          v8 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                 v6 + 72,
                 (unsigned int)v3,
                 v5,
                 v4);
        }
        if ( v6 )
          ReleaseSRWLockExclusive((PSRWLOCK)v6);
        if ( !v8 )
          return;
      }
      if ( !wil::details::g_processShutdownInProgress )
      {
        if ( !wil::details::g_pfnRtlDllShutdownInProgress
          || ((char *)wil::details::g_pfnRtlDllShutdownInProgress != (char *)wil::details::RtlDllShutdownInProgress
            ? (v14 = wil::details::g_pfnRtlDllShutdownInProgress())
            : (v14 = wil::details::RtlDllShutdownInProgress((wil::details *)wil::details::RtlDllShutdownInProgress)),
              !v14) )
        {
          AcquireSRWLockExclusive(&stru_1805EF830);
          wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
            &qword_1805EF860,
            &byte_1805EF868,
            &wil::details::g_featureStateManager);
          ReleaseSRWLockExclusive(&stru_1805EF830);
        }
      }
    }
  }
}
