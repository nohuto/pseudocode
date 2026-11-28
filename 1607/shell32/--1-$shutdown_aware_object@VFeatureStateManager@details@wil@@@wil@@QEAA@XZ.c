/*
 * XREFs of ??1?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800DA92C
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x1801C4320 (wil--details--_dynamic_atexit_destructor_for__g_featureStateManager__.c)
 * Callees:
 *     ??_GFeatureStateManager@details@wil@@QEAAPEAXI@Z @ 0x18003AD58 (--_GFeatureStateManager@details@wil@@QEAAPEAXI@Z.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18003AF58 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x18003B130 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ??1UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x18003B4D0 (--1UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180080AD0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x18008767C (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800A3970 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?Destroy@SemaphoreValue@details_abi@wil@@QEAAXXZ @ 0x1800A3BB4 (-Destroy@SemaphoreValue@details_abi@wil@@QEAAXXZ.c)
 *     ??1SemaphoreValue@details_abi@wil@@QEAA@XZ @ 0x1800A3D28 (--1SemaphoreValue@details_abi@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800A6EA0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil@@YAX0@ZU-$i.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x1802AD164 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 */

void wil::shutdown_aware_object<wil::details::FeatureStateManager>::~shutdown_aware_object<wil::details::FeatureStateManager>()
{
  _QWORD *v0; // rdi
  int v1; // eax
  void *v2; // rdx
  wil *v4; // rcx
  char v5; // al
  wil::details_abi::FeatureStateData *v6; // rcx
  void *v7; // rdx
  void *v8; // rdx
  void *v9; // rdx
  wil::details *v10; // rcx
  HANDLE ProcessHeap; // rax
  wil::details *v12; // [rsp+58h] [rbp+10h] BYREF

  if ( wil::details::g_processShutdownInProgress )
    goto LABEL_2;
  v1 = (int)wil::details::g_pfnRtlDllShutdownInProgress;
  if ( wil::details::g_pfnRtlDllShutdownInProgress )
  {
    if ( (char *)wil::details::g_pfnRtlDllShutdownInProgress == (char *)wil::details::RtlDllShutdownInProgress )
      LOBYTE(v1) = wil::details::RtlDllShutdownInProgress((wil::details *)wil::details::RtlDllShutdownInProgress);
    else
      LOBYTE(v1) = wil::details::g_pfnRtlDllShutdownInProgress();
    v1 = (unsigned __int8)v1;
  }
  if ( v1 )
  {
LABEL_2:
    v0 = lpMem;
    wil::details::g_featureStateManager = 0;
    if ( lpMem )
    {
      wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
        (HANDLE *)lpMem + 1,
        &v12);
      if ( (*(_DWORD *)v0)-- == 1 )
      {
        wil::details_abi::SemaphoreValue::Destroy((wil::details_abi::SemaphoreValue *)(v0 + 2));
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>::reset(
          &v12,
          0LL);
        v5 = wil::ProcessShutdownInProgress(v4);
        v6 = (wil::details_abi::FeatureStateData *)(v0 + 4);
        if ( v5 )
        {
          wil::details_abi::FeatureStateData::ProcessShutdown(v6);
        }
        else
        {
          wil::details_abi::FeatureStateData::ProcessShutdown(v6);
          wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(v0 + 5), v7);
          wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)(v0 + 2), v8);
          v10 = (wil::details *)v0[1];
          if ( v10 )
            wil::details::CloseHandle(v10, v9);
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v0);
        }
      }
      if ( v12 )
        wil::details::ReleaseMutex(v12, v2);
    }
  }
  else
  {
    wil::details::FeatureStateManager::`scalar deleting destructor'((_RTL_CRITICAL_SECTION *)&wil::details::g_featureStateManager);
  }
}
