/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x180044750
 * Callers:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800482E8 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x180048584 (-PathGetVolumeRoot@@YAJPEBGPEAG_K@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800798E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18009C8A0 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 * Callees:
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x180044970 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180044A1C (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180044ED0 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18007B438 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x18007FB78 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::RecordFeatureUsageCallback(
        wil::details *this,
        _FILETIME a2,
        union wil_details_FeaturePropertyCache *a3,
        struct wil_details_RecordUsageResult *a4)
{
  DWORD v6; // ebp
  unsigned int v7; // r8d
  void *v8; // r9
  void (*v9)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (*)(void *), void *); // rax
  unsigned __int8 v10; // al
  rsize_t v11; // rdx
  _TP_TIMER *v12; // rsi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v14; // r14
  DWORD LastError; // edi
  _FILETIME Source[2]; // [rsp+20h] [rbp-48h] BYREF

  v6 = (unsigned int)this;
  if ( a2 )
  {
    if ( *(_DWORD *)a3 && wil::details::g_enabledStateManager && !wil::details::g_processShutdownInProgress )
    {
      if ( !wil::details::g_pfnRtlDllShutdownInProgress
        || ((char *)wil::details::g_pfnRtlDllShutdownInProgress != (char *)wil::details::RtlDllShutdownInProgress
          ? (v10 = wil::details::g_pfnRtlDllShutdownInProgress())
          : (v10 = wil::details::RtlDllShutdownInProgress((wil::details *)wil::details::RtlDllShutdownInProgress)),
            !v10) )
      {
        AcquireSRWLockExclusive(&SRWLock);
        Source[0].dwLowDateTime = v6;
        Source[1] = a2;
        if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&unk_1805F26C0, 0x10uLL) )
        {
          if ( (unsigned __int64)Destination >= (unsigned __int64)xmmword_1805F26D0 )
            v11 = 0LL;
          else
            v11 = xmmword_1805F26D0 - (_QWORD)Destination;
          memcpy_s(Destination, v11, Source, 0x10uLL);
          Destination = (char *)Destination + 16;
        }
        if ( !byte_1805F26A8 )
        {
          v12 = pti;
          if ( pti )
            goto LABEL_28;
          ThreadpoolTimer = CreateThreadpoolTimer(
                              lambda_3a8e20f2e77891984b45453b80f2a737_::_lambda_invoker_cdecl_,
                              &wil::details::g_enabledStateManager,
                              0LL);
          v14 = pti;
          v12 = ThreadpoolTimer;
          if ( pti )
          {
            LastError = GetLastError();
            wil::details::DestroyThreadPoolTimer<0>::Destroy(v14);
            SetLastError(LastError);
          }
          pti = v12;
          if ( v12 )
          {
LABEL_28:
            Source[0] = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(v12, Source, 0, 0x124F8u);
            byte_1805F26A8 = 1;
          }
        }
        ReleaseSRWLockExclusive(&SRWLock);
      }
    }
    v7 = *((_DWORD *)a3 + 1);
    if ( v7 )
      wil::details::WilApi_RecordFeatureUsage(
        (wil::details *)v6,
        *((_DWORD *)a3 + 2),
        v7,
        (unsigned int)a4,
        *(const char **)Source);
    if ( !*((_DWORD *)a3 + 4) && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( !*(&xmmword_1805F26B0 + 1) )
      {
        v9 = g_wil_details_internalSubscribeFeatureStateChangeNotification;
        *(&xmmword_1805F26B0 + 1) = 0LL;
        if ( g_wil_details_internalSubscribeFeatureStateChangeNotification )
        {
          if ( (char *)g_wil_details_internalSubscribeFeatureStateChangeNotification == (char *)wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification )
          {
            wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(
              (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)&xmmword_1805F26B0 + 1,
              (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)lambda_87c8d85798ea78242f0953b15d7cc197_::_lambda_invoker_cdecl_,
              (void (*)(void *))0xFFFFFFFFFFFFFFFFLL,
              v8);
            goto LABEL_12;
          }
        }
        else
        {
          v9 = g_wil_details_apiSubscribeFeatureStateChangeNotification;
          if ( !g_wil_details_apiSubscribeFeatureStateChangeNotification )
            goto LABEL_12;
        }
        ((void (__fastcall *)(char *, __int64 (__fastcall *)(), __int64))v9)(
          (char *)&xmmword_1805F26B0 + 8,
          lambda_87c8d85798ea78242f0953b15d7cc197_::_lambda_invoker_cdecl_,
          -1LL);
      }
LABEL_12:
      ReleaseSRWLockExclusive(&SRWLock);
    }
  }
  else
  {
    wil::details::WilApi_RecordFeatureUsage(this, *((_DWORD *)a3 + 2), 0, (unsigned int)a4, *(const char **)Source);
  }
}
