/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18006D9C0
 * Callers:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18006D880 (-wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeatureProperty.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 * Callees:
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x18006DC10 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18006E788 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?close_reset@?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800A9554 (-close_reset@-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadPoolTimer@$0.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::RecordFeatureUsageCallback(
        wil::details *this,
        _FILETIME a2,
        union wil_details_FeaturePropertyCache *a3,
        struct wil_details_RecordUsageResult *a4)
{
  DWORD v6; // ebp
  unsigned __int8 v7; // al
  unsigned __int128 v8; // kr00_16
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rsi
  HANDLE ProcessHeap; // rax
  DirectUI *v13; // rax
  DirectUI *v14; // rdi
  char *v15; // r14
  void *v16; // rdx
  _TP_TIMER *ThreadpoolTimer; // rdi
  unsigned int v18; // r8d
  _FILETIME Source[2]; // [rsp+20h] [rbp-48h] BYREF

  v6 = (unsigned int)this;
  if ( !*(_QWORD *)&a2 )
  {
    v18 = 0;
    goto LABEL_29;
  }
  if ( *(_DWORD *)a3 && wil::details::g_enabledStateManager && !wil::details::g_processShutdownInProgress )
  {
    if ( !wil::details::g_pfnRtlDllShutdownInProgress
      || ((char *)wil::details::g_pfnRtlDllShutdownInProgress != (char *)wil::details::RtlDllShutdownInProgress
        ? (v7 = wil::details::g_pfnRtlDllShutdownInProgress())
        : (v7 = wil::details::RtlDllShutdownInProgress((wil::details *)wil::details::RtlDllShutdownInProgress)),
          !v7) )
    {
      AcquireSRWLockExclusive(&stru_1805EF8A8);
      v8 = *(_OWORD *)&Destination;
      v9 = (unsigned __int64)*(&Destination + 1) - *(&xmmword_1805EF8C0 + 1);
      Source[0].dwLowDateTime = v6;
      Source[1] = a2;
      if ( (char *)Destination - *(&xmmword_1805EF8C0 + 1) + 16 >= (char *)*(&Destination + 1)
                                                                 - *(&xmmword_1805EF8C0 + 1) )
      {
        v10 = 16LL;
        if ( 2 * v9 > 0x10 )
          v10 = 2 * v9;
        if ( v9 < v10 )
        {
          v11 = (v10 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
          ProcessHeap = GetProcessHeap();
          v13 = (DirectUI *)HeapAlloc(ProcessHeap, 0, v11);
          v14 = v13;
          if ( !v13 )
            goto LABEL_20;
          v15 = (char *)Destination - *(&xmmword_1805EF8C0 + 1);
          memcpy_s(v13, v11, *(&xmmword_1805EF8C0 + 1), (rsize_t)Destination - *(&xmmword_1805EF8C0 + 1));
          if ( v14 != xmmword_1805EF8E0 )
          {
            if ( xmmword_1805EF8E0 )
              DirectUI::HFree(xmmword_1805EF8E0, v16);
            xmmword_1805EF8E0 = v14;
          }
          *(&xmmword_1805EF8C0 + 1) = v14;
          Destination = (char *)v14 + (_QWORD)v15;
          *(&Destination + 1) = (char *)v14 + v11;
          v8 = __PAIR128__((unsigned __int64)v14 + v11, (char *)v14 + (unsigned __int64)v15);
        }
      }
      memcpy_s((void *const)v8, *((const rsize_t *)&v8 + 1), Source, 0x10uLL);
      Destination = (char *)Destination + 16;
LABEL_20:
      if ( !byte_1805EF8B8 )
      {
        ThreadpoolTimer = pti;
        if ( pti )
          goto LABEL_25;
        ThreadpoolTimer = CreateThreadpoolTimer(
                            lambda_3a8e20f2e77891984b45453b80f2a737_::_lambda_invoker_cdecl_,
                            &wil::details::g_enabledStateManager,
                            0LL);
        if ( pti )
          wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>::close_reset(pti);
        pti = ThreadpoolTimer;
        if ( ThreadpoolTimer )
        {
LABEL_25:
          Source[0] = (_FILETIME)-3000000000LL;
          SetThreadpoolTimer(ThreadpoolTimer, Source, 0, 0x124F8u);
          byte_1805EF8B8 = 1;
        }
      }
      ReleaseSRWLockExclusive(&stru_1805EF8A8);
    }
  }
  v18 = *((_DWORD *)a3 + 1);
  if ( !v18 )
    return;
  this = (wil::details *)v6;
LABEL_29:
  wil::details::WilApi_RecordFeatureUsage(this, *((_DWORD *)a3 + 2), v18, (unsigned int)a4, *(const char **)Source);
}
