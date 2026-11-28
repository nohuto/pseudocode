/*
 * XREFs of ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18007F520
 * Callers:
 *     ?_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18007727C (-_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z.c)
 *     ?ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ @ 0x18008C720 (-ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ.c)
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z @ 0x180096220 (-_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z.c)
 *     ??$QueueTask@V_lambda_ac4863598604ec72e89080dc7a8a9967_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_ac4863598604ec72e89080dc7a8a9967_@@@Z @ 0x1800BC4B4 (--$QueueTask@V_lambda_ac4863598604ec72e89080dc7a8a9967_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_50b3f89cea81ac99891e676c02ace6a0_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAX$$QEA_N@Z @ 0x1800BCAD0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_50b3f89cea81ac99891e676c02ace6a0_@@$0A@@std@@V-.c)
 *     ??$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIApplicationView@@@ZV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x1800BCEE0 (--$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNo.c)
 *     ??$QueueTask@V_lambda_e97912004d4e96f3bec37740b2aa1798_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_e97912004d4e96f3bec37740b2aa1798_@@@Z @ 0x1800BE72C (--$QueueTask@V_lambda_e97912004d4e96f3bec37740b2aa1798_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@@Z @ 0x1800F09B0 (-HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PE.c)
 *     ??$QueueViewManagementTask@V_lambda_01ecc1ce60960621f93f7968cdbd2e3b_@@@CIAMGlobals@@QEAAJV_lambda_01ecc1ce60960621f93f7968cdbd2e3b_@@@Z @ 0x1800F3DC0 (--$QueueViewManagementTask@V_lambda_01ecc1ce60960621f93f7968cdbd2e3b_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@7@2@Z @ 0x1801298B0 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 *     ??$QueueTask@V_lambda_818e1247758777a74d4013294a5c3000_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_818e1247758777a74d4013294a5c3000_@@@Z @ 0x180176310 (--$QueueTask@V_lambda_818e1247758777a74d4013294a5c3000_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18007FDC0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C08F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180271ACC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::s_QueuePoolTask(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4)
{
  SizeConversionViewInfo *v5; // rbx
  HANDLE Event; // rax
  int v10; // eax
  int Error; // edi
  unsigned int v12; // edx
  Windows::Internal::ComTaskPool::TaskData *v13; // rsi
  Windows::Internal::ComTaskPool::TaskData *v14; // rbp
  Windows::Internal::ComTaskPool::TaskData *v15; // rcx
  __int64 (__fastcall *v17)(SizeConversionViewInfo *); // rax
  _QWORD *v18; // rax
  HANDLE pHandles; // [rsp+40h] [rbp-48h] BYREF
  SizeConversionViewInfo *v20; // [rsp+48h] [rbp-40h] BYREF
  Windows::Internal::ComTaskPool::TaskData *v21[2]; // [rsp+50h] [rbp-38h] BYREF
  DWORD dwindex; // [rsp+98h] [rbp+10h] BYREF

  pHandles = 0LL;
  v5 = 0LL;
  v20 = 0LL;
  *(_OWORD *)v21 = 0LL;
  AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  if ( (a2 & 0x60) != 0 )
  {
    Event = Windows::Internal::ComTaskPool::s_hEventCache;
    if ( Windows::Internal::ComTaskPool::s_hEventCache )
    {
      pHandles = Windows::Internal::ComTaskPool::s_hEventCache;
      Windows::Internal::ComTaskPool::s_hEventCache = 0LL;
      goto LABEL_3;
    }
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    pHandles = Event;
    if ( Event )
      goto LABEL_3;
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_4;
  }
  Event = pHandles;
LABEL_3:
  v10 = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(Event, a1, a2, a3, a4, v21, &v20);
  v5 = v20;
  Error = v10;
LABEL_4:
  ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  v13 = v21[0];
  v14 = v21[1];
  v15 = v21[0];
  if ( v21[0] )
  {
    v13 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)v21[0] + 3);
    *((_QWORD *)v21[0] + 3) = 0LL;
    if ( v14 == v15 )
      v14 = 0LL;
  }
  while ( v15 )
  {
    Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v15, v12);
    v15 = v13;
    if ( v13 )
    {
      v18 = (_QWORD *)((char *)v13 + 24);
      v13 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)v13 + 3);
      *v18 = 0LL;
      if ( v14 == v15 )
        v14 = 0LL;
    }
  }
  if ( Error >= 0 && v5 )
  {
    Error = 0;
    if ( WaitForSingleObject(*((HANDLE *)v5 + 7), 0xFFFFFFFF) == -1 )
      Error = ResultFromKnownLastError();
    if ( (*((_BYTE *)v5 + 132) & 2) == 0 )
    {
      CloseHandle(*((HANDLE *)v5 + 7));
      *((_QWORD *)v5 + 7) = 0LL;
    }
    if ( Error >= 0 )
      Error = *((_DWORD *)v5 + 12);
  }
  if ( pHandles )
  {
    if ( Error >= 0 )
    {
      if ( (a2 & 0x40) != 0 )
      {
        while ( CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, &dwindex) < 0 )
        {
          if ( !WaitForSingleObject(pHandles, 0) )
            break;
          Sleep(1u);
        }
      }
      else if ( (a2 & 0x20) != 0 )
      {
        WaitForSingleObject(pHandles, 0xFFFFFFFF);
      }
    }
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( !Windows::Internal::ComTaskPool::s_hEventCache )
    {
      Windows::Internal::ComTaskPool::s_hEventCache = pHandles;
      pHandles = 0LL;
    }
    ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( pHandles )
      CloseHandle(pHandles);
  }
  if ( v5 )
  {
    v17 = *(__int64 (__fastcall **)(SizeConversionViewInfo *))(*(_QWORD *)v5 + 16LL);
    if ( v17 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
    else
      v17(v5);
  }
  return (unsigned int)Error;
}
