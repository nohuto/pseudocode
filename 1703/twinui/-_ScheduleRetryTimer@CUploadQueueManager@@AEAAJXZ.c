/*
 * XREFs of ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x1802294EC
 * Callers:
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x180229420 (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ??_GCRetryTimerRegistration@@QEAAPEAXI@Z @ 0x180227B3C (--_GCRetryTimerRegistration@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_ScheduleRetryTimer(CUploadQueueManager *this)
{
  unsigned __int64 v2; // rax
  signed int Error; // ebx
  char v4; // r14
  NTSTATUS v5; // eax
  signed int v6; // eax
  NTSTATUS v7; // eax
  signed int v8; // eax
  __int64 v9; // rdx
  CRetryTimerRegistration *v10; // rax
  CRetryTimerRegistration *v11; // rbx
  _GUID v12; // xmm0
  _GUID v13; // xmm2
  _GUID v14; // xmm1
  CRetryTimerRegistration *obj; // rcx
  CRetryTimerRegistration *v16; // rcx
  _FILETIME ftDueTime; // [rsp+40h] [rbp-C0h] BYREF
  _WNF_USER_SUBSCRIPTION *pTimerCallbackSubscription; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTimerLock; // [rsp+50h] [rbp-B0h] BYREF
  _BI_CONDITIONAL_EVENT_INFORMATION rgCondition[2]; // [rsp+58h] [rbp-A8h] BYREF
  _TbiTimeEventCreationParameters timerParam; // [rsp+80h] [rbp-80h] BYREF
  _GUID v23; // [rsp+E0h] [rbp-20h] BYREF
  _GUID v24; // [rsp+F0h] [rbp-10h] BYREF
  _GUID v25; // [rsp+100h] [rbp+0h] BYREF
  _TbiTimeEventCreationParameters v26; // [rsp+110h] [rbp+10h] BYREF
  _WNF_STATE_NAME wnfStateName; // [rsp+170h] [rbp+70h] BYREF
  _SYSTEMTIME stSysTime; // [rsp+178h] [rbp+78h] BYREF
  _GUID sebDisplayOnId; // [rsp+190h] [rbp+90h] BYREF
  _GUID sebInternetOnId; // [rsp+1A0h] [rbp+A0h] BYREF
  _GUID timerEventId; // [rsp+1B0h] [rbp+B0h] BYREF
  _GUID biWorkItem; // [rsp+1C0h] [rbp+C0h] BYREF

  GetSystemTimeAsFileTime(&ftDueTime);
  v2 = this->_ullRetryInterval + *(_QWORD *)&ftDueTime;
  ftDueTime.dwLowDateTime += LODWORD(this->_ullRetryInterval);
  ftDueTime.dwHighDateTime = HIDWORD(v2);
  *(_QWORD *)&stSysTime.wYear = 0LL;
  *(_QWORD *)&stSysTime.wHour = 0LL;
  if ( FileTimeToSystemTime(&ftDueTime, &stSysTime) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    memset_0(&timerParam, 0, sizeof(timerParam));
    timerParam.Type = Alarm;
    *(_QWORD *)&timerParam.CKeepAliveParameter.PeriodInSeconds = 0x100000000LL;
    timerParam.AlarmParameter.ExpiryTime = stSysTime;
    v4 = 1;
    *(_QWORD *)&timerParam.CKeepAliveParameter.WakeEnabled = 1440LL;
    v26 = timerParam;
    Error = TbCreateEvent(0LL, &v26, &timerEventId);
    if ( Error >= 0 )
    {
      Error = SebRegisterWellKnownEvent(4LL, &sebInternetOnId, 0LL);
      if ( Error < 0 )
      {
LABEL_25:
        v25 = timerEventId;
        TbDeleteEvent(0LL, &v25);
        return (unsigned int)Error;
      }
      rgCondition[0].DesiredValue = 1;
      rgCondition[0].EventGuid = &sebInternetOnId;
      Error = SebCreateDisplayOnEvent(&sebDisplayOnId, 0LL);
      if ( Error < 0 )
      {
LABEL_24:
        v24 = sebInternetOnId;
        SebDeleteEvent(&v24, 0LL);
        goto LABEL_25;
      }
      rgCondition[1].EventGuid = &sebDisplayOnId;
      rgCondition[1].DesiredValue = 1;
      v5 = BiPtAssociateActivationProxy(&biWorkItem, &wnfStateName, &timerEventId, rgCondition, 2, 0, 0LL);
      v6 = RtlNtStatusToDosError(v5);
      Error = v6;
      if ( v6 > 0 )
        Error = (unsigned __int16)v6 | 0x80070000;
      if ( Error < 0 )
      {
LABEL_23:
        v23 = sebDisplayOnId;
        SebDeleteEvent(&v23, 0LL);
        goto LABEL_24;
      }
      v7 = RtlSubscribeWnfStateChangeNotification(
             (PVOID *)&pTimerCallbackSubscription,
             wnfStateName,
             0,
             CUploadQueueManager::_TimerWnfCallback,
             this,
             0LL,
             0,
             1u);
      v8 = RtlNtStatusToDosError(v7);
      Error = v8;
      if ( v8 > 0 )
        Error = (unsigned __int16)v8 | 0x80070000;
      if ( Error < 0 )
        goto LABEL_22;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwTimerLock,
        &this->_srwTimerRegistration.SRWLock_);
      if ( !this->_fTimerScheduled )
      {
        v10 = (CRetryTimerRegistration *)operator new(0x50uLL, &std::nothrow);
        v11 = v10;
        if ( v10 )
        {
          v12 = timerEventId;
          v13 = sebInternetOnId;
          v14 = sebDisplayOnId;
          v10->_pTimerCallbackSubscription = pTimerCallbackSubscription;
          v10->_timerEventId = v12;
          v10->_sebDisplayOnId = v14;
          v10->_sebInternetOnId = v13;
          v10->_biWorkItem = biWorkItem;
        }
        else
        {
          v11 = 0LL;
        }
        obj = this->_spTimerRegistration._obj;
        this->_spTimerRegistration._obj = 0LL;
        if ( obj )
          CRetryTimerRegistration::`scalar deleting destructor'(obj);
        this->_spTimerRegistration._obj = v11;
        v16 = v11;
        Error = v11 == 0LL ? 0x8007000E : 0;
        if ( v16 )
        {
          v4 = 0;
          this->_fTimerScheduled = 1;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_RetryTimerScheduled);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwTimerLock);
      if ( v4 )
      {
LABEL_22:
        LOBYTE(v9) = 1;
        BiPtDisassociateWorkItem(&biWorkItem, v9);
        goto LABEL_23;
      }
    }
  }
  return (unsigned int)Error;
}
