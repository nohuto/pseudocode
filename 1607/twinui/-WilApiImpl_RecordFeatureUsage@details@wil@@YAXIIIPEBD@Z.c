/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800D79E4
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D7F9C (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 * Callees:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x1800D7D8C (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800D818C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x1800D8600 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?RecordUsage@?$UsageIndex@W4ServiceReportingKind@details@wil@@I$0A@@details_abi@wil@@QEAA_NW4ServiceReportingKind@details@3@II@Z @ 0x1800D8CAC (-RecordUsage@-$UsageIndex@W4ServiceReportingKind@details@wil@@I$0A@@details_abi@wil@@QEAA_NW4Ser.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?GetShared@?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAVFeatureStateData@23@XZ @ 0x1801505F4 (-GetShared@-$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAVFe.c)
 *     ?RecordUsage@?$UsageIndex@W4ServiceReportingKind@details@wil@@I$01@details_abi@wil@@QEAA_NW4ServiceReportingKind@details@3@II@Z @ 0x1802A79DC (-RecordUsage@-$UsageIndex@W4ServiceReportingKind@details@wil@@I$01@details_abi@wil@@QEAA_NW4Serv.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(
        wil::details *this,
        unsigned __int8 a2,
        unsigned int a3,
        RTL_SRWLOCK *a4)
{
  unsigned int v6; // ebp
  PSRWLOCK v7; // rdi
  wil *v8; // rcx
  char Ptr; // bl
  __int64 Shared; // rbx
  __int64 v11; // rdx
  _TP_TIMER *v12; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  PSRWLOCK SRWLock[5]; // [rsp+20h] [rbp-28h] BYREF
  PSRWLOCK v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = a4;
  v6 = (unsigned int)this;
  if ( wil::details::g_featureStateManager )
  {
    v7 = qword_180787B48;
    if ( qword_180787B48 )
      goto LABEL_3;
    Shared = wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::GetShared(&unk_180787B38);
    wil::srwlock::lock_exclusive(&stru_180787B50, &v15);
    v7 = qword_180787B48;
    if ( !qword_180787B48 )
      v7 = (PSRWLOCK)Shared;
    qword_180787B48 = v7;
    if ( v15 )
    {
      ReleaseSRWLockExclusive(v15);
      v7 = qword_180787B48;
    }
    if ( v7 )
    {
LABEL_3:
      if ( a2 == 0xFE )
      {
        wil::details_abi::FeatureStateData::RecordUsage((wil::details_abi::FeatureStateData *)v7);
        Ptr = 1;
      }
      else
      {
        if ( a2 >= 0xC8u )
          return;
        wil::srwlock::lock_exclusive(v7, &v15);
        if ( a2 < 2u || a2 > 3u && (unsigned __int8)(a2 - 6) > 1u )
        {
          LOBYTE(v11) = a2;
          Ptr = wil::details_abi::UsageIndex<enum wil::details::ServiceReportingKind,unsigned int,2>::RecordUsage(
                  &v7[9],
                  v11,
                  v6,
                  a3);
        }
        else
        {
          wil::details_abi::UsageIndex<enum wil::details::ServiceReportingKind,unsigned int,0>::RecordUsage((wil::details_abi::RawUsageIndex *)&v7[1]);
          Ptr = (char)v7[8].Ptr;
        }
        v8 = (wil *)v15;
        if ( v15 )
          ReleaseSRWLockExclusive(v15);
      }
      if ( Ptr && !wil::ProcessShutdownInProgress(v8) )
      {
        wil::srwlock::lock_exclusive(&stru_180787B50, SRWLock);
        if ( !byte_180787B88 )
        {
          v12 = pti;
          if ( pti
            || (ThreadpoolTimer = CreateThreadpoolTimer(
                                    lambda_4acbc82402014b2d4c356edc25e0df58_::_lambda_invoker_cdecl_,
                                    &wil::details::g_featureStateManager,
                                    0LL),
                wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
                  &pti,
                  ThreadpoolTimer),
                (v12 = pti) != 0LL) )
          {
            v15 = (PSRWLOCK)-3000000000LL;
            SetThreadpoolTimer(v12, (PFILETIME)&v15, 0, 0x124F8u);
            byte_180787B88 = 1;
          }
        }
        if ( SRWLock[0] )
          ReleaseSRWLockExclusive(SRWLock[0]);
      }
    }
  }
}
