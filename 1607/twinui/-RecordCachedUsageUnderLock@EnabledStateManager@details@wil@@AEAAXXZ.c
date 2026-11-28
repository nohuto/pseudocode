/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x1800D8658
 * Callers:
 *     ??1?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800D854C (--1-$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1800D8AEC (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 * Callees:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x1800D7D8C (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800D818C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x1800D8600 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x1800D8B40 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?RecordUsage@?$UsageIndex@W4ServiceReportingKind@details@wil@@I$0A@@details_abi@wil@@QEAA_NW4ServiceReportingKind@details@3@II@Z @ 0x1800D8CAC (-RecordUsage@-$UsageIndex@W4ServiceReportingKind@details@wil@@I$0A@@details_abi@wil@@QEAA_NW4Ser.c)
 *     _lambda_8c70505f2e5d6009a5d9d790d810b5b7_::operator() @ 0x1800D9764 (_lambda_8c70505f2e5d6009a5d9d790d810b5b7_--operator().c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?GetShared@?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAVFeatureStateData@23@XZ @ 0x1801505F4 (-GetShared@-$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAVFe.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?RecordUsage@?$UsageIndex@W4ServiceReportingKind@details@wil@@I$01@details_abi@wil@@QEAA_NW4ServiceReportingKind@details@3@II@Z @ 0x1802A79DC (-RecordUsage@-$UsageIndex@W4ServiceReportingKind@details@wil@@I$01@details_abi@wil@@QEAA_NW4Serv.c)
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(int **this)
{
  wil::details::EnabledStateManager *v1; // rsi
  __int64 v2; // rax
  int *v3; // r14
  __int64 v4; // rax
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // edi
  __int64 *v7; // r15
  unsigned int v8; // r12d
  RTL_SRWLOCK *v9; // rax
  wil *v10; // rcx
  unsigned __int8 v11; // di
  unsigned int v12; // r13d
  PSRWLOCK v13; // rbx
  __int64 v14; // rdx
  char Ptr; // di
  int v16; // eax
  __int64 Shared; // rbx
  RTL_SRWLOCK *v18; // rcx
  _TP_TIMER *v19; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  __int64 v21; // rbx
  _TP_TIMER *v22; // rcx
  _TP_TIMER *v23; // rax
  volatile signed __int32 v24; // [rsp+28h] [rbp-79h] BYREF
  char v25; // [rsp+2Ch] [rbp-75h]
  __int64 v26; // [rsp+30h] [rbp-71h] BYREF
  PSRWLOCK v27; // [rsp+38h] [rbp-69h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp-61h] BYREF
  wil::details::EnabledStateManager *v29; // [rsp+48h] [rbp-59h]
  PSRWLOCK v30; // [rsp+50h] [rbp-51h] BYREF
  _FILETIME v31; // [rsp+58h] [rbp-49h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp-41h] BYREF
  _QWORD v33[3]; // [rsp+68h] [rbp-39h] BYREF
  int *v34; // [rsp+80h] [rbp-21h]
  _BYTE v35[64]; // [rsp+88h] [rbp-19h] BYREF
  __int64 v36; // [rsp+C8h] [rbp+27h] BYREF

  v1 = (wil::details::EnabledStateManager *)this;
  v2 = (char *)this[6] - (char *)this[5];
  v29 = (wil::details::EnabledStateManager *)this;
  if ( (v2 & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
    return;
  v3 = this[5];
  v4 = (char *)this[6] - (char *)v3;
  v33[2] = v3;
  v34 = (int *)((char *)v3 + (v4 & 0xFFFFFFFFFFFFFFF0uLL));
  if ( v3 == v34 )
    goto LABEL_13;
  v33[0] = &v26;
  v33[1] = v35;
  do
  {
    memset_0(v35, 0, sizeof(v35));
    v26 = 0LL;
    v5 = (volatile signed __int32 *)*((_QWORD *)v3 + 1);
    do
    {
      v24 = *v5;
      v24 = *v5;
      v6 = v24;
    }
    while ( (unsigned __int8)lambda_8c70505f2e5d6009a5d9d790d810b5b7_::operator()(v33, &v24)
         && v6 != _InterlockedCompareExchange(v5, v24, v6) );
    v7 = (__int64 *)v35;
    do
    {
      v8 = *((_DWORD *)v7 + 1);
      if ( v8 )
      {
        v11 = *(_BYTE *)v7;
        v12 = *v3;
        if ( wil::details::g_featureStateManager )
        {
          if ( qword_180787B48 )
            goto LABEL_21;
          Shared = wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::GetShared(&unk_180787B38);
          wil::srwlock::lock_exclusive(&stru_180787B50, &v27);
          v18 = qword_180787B48;
          if ( !qword_180787B48 )
            v18 = (RTL_SRWLOCK *)Shared;
          qword_180787B48 = v18;
          if ( v27 )
            ReleaseSRWLockExclusive(v27);
          if ( qword_180787B48 )
          {
LABEL_21:
            v13 = qword_180787B48;
            if ( v11 == 0xFE )
            {
              wil::details_abi::FeatureStateData::RecordUsage(qword_180787B48);
              Ptr = 1;
            }
            else
            {
              if ( v11 >= 0xC8u )
                goto LABEL_10;
              AcquireSRWLockExclusive(qword_180787B48);
              if ( v11 >= 2u && (v11 <= 3u || (unsigned __int8)(v11 - 6) <= 1u) )
              {
                wil::details_abi::UsageIndex<enum wil::details::ServiceReportingKind,unsigned int,0>::RecordUsage((wil::details_abi::RawUsageIndex *)&v13[1]);
                Ptr = (char)v13[8].Ptr;
              }
              else
              {
                LOBYTE(v14) = v11;
                Ptr = wil::details_abi::UsageIndex<enum wil::details::ServiceReportingKind,unsigned int,2>::RecordUsage(
                        &v13[9],
                        v14,
                        v12,
                        v8);
              }
              if ( v13 )
                ReleaseSRWLockExclusive(v13);
            }
            if ( Ptr && !wil::details::g_processShutdownInProgress )
            {
              v16 = (int)wil::details::g_pfnRtlDllShutdownInProgress;
              if ( wil::details::g_pfnRtlDllShutdownInProgress )
              {
                if ( (char *)wil::details::g_pfnRtlDllShutdownInProgress == (char *)wil::details::RtlDllShutdownInProgress )
                  LOBYTE(v16) = wil::details::RtlDllShutdownInProgress((wil::details *)wil::details::RtlDllShutdownInProgress);
                else
                  LOBYTE(v16) = wil::details::g_pfnRtlDllShutdownInProgress();
                v16 = (unsigned __int8)v16;
              }
              if ( !v16 )
              {
                AcquireSRWLockExclusive(&stru_180787B50);
                if ( !byte_180787B88 )
                {
                  v19 = pti;
                  if ( pti
                    || (v25 = 0,
                        ThreadpoolTimer = CreateThreadpoolTimer(
                                            lambda_4acbc82402014b2d4c356edc25e0df58_::_lambda_invoker_cdecl_,
                                            &wil::details::g_featureStateManager,
                                            0LL),
                        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
                          &pti,
                          ThreadpoolTimer),
                        (v19 = pti) != 0LL) )
                  {
                    pftDueTime = (_FILETIME)-3000000000LL;
                    SetThreadpoolTimer(v19, &pftDueTime, 0, 0x124F8u);
                    byte_180787B88 = 1;
                  }
                }
                ReleaseSRWLockExclusive(&stru_180787B50);
              }
            }
          }
        }
      }
LABEL_10:
      ++v7;
    }
    while ( v7 != &v36 );
    v3 += 4;
  }
  while ( v3 != v34 );
  v1 = v29;
LABEL_13:
  *((_QWORD *)v1 + 6) = *((_QWORD *)v1 + 5);
  if ( wil::details::g_featureStateManager )
  {
    v9 = qword_180787B48;
    if ( qword_180787B48 )
      goto LABEL_15;
    v21 = wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::GetShared(&unk_180787B38);
    wil::srwlock::lock_exclusive(&stru_180787B50, &v30);
    v9 = qword_180787B48;
    if ( !qword_180787B48 )
      v9 = (RTL_SRWLOCK *)v21;
    qword_180787B48 = v9;
    if ( v30 )
    {
      ReleaseSRWLockExclusive(v30);
      v9 = qword_180787B48;
    }
    if ( v9 )
    {
LABEL_15:
      wil::details_abi::FeatureStateData::RecordUsage(v9);
      if ( !wil::ProcessShutdownInProgress(v10) )
      {
        wil::srwlock::lock_exclusive(&stru_180787B50, &SRWLock);
        if ( !byte_180787B88 )
        {
          v22 = pti;
          if ( pti
            || (v23 = CreateThreadpoolTimer(
                        lambda_4acbc82402014b2d4c356edc25e0df58_::_lambda_invoker_cdecl_,
                        &wil::details::g_featureStateManager,
                        0LL),
                wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
                  &pti,
                  v23),
                (v22 = pti) != 0LL) )
          {
            v31 = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(v22, &v31, 0, 0x124F8u);
            byte_180787B88 = 1;
          }
        }
        if ( SRWLock )
          ReleaseSRWLockExclusive(SRWLock);
      }
    }
  }
}
