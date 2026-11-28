/*
 * XREFs of ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x1400283FC
 * Callers:
 *     ??1?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x140018C94 (--1-$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x140027BA8 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x14002D5D0 (-MemoryFree@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x14002D8E0 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x140051948 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x14005DA74 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::FeatureStateManager::~FeatureStateManager(_RTL_CRITICAL_SECTION *this)
{
  _TP_TIMER *DebugInfo; // rsi
  HANDLE OwningThread; // rcx
  HANDLE LockSemaphore; // rbx
  FARPROC ProcAddress; // rax
  HANDLE v6; // rbx
  _TP_TIMER *v7; // rcx
  HANDLE v8; // rcx
  DWORD LastError; // ebx
  HMODULE NtDllModuleHandle; // rax
  HMODULE v11; // rax

  LOBYTE(this->DebugInfo) = 0;
  DebugInfo = (_TP_TIMER *)this[2].DebugInfo;
  if ( DebugInfo )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<0>::Destroy(DebugInfo);
    SetLastError(LastError);
  }
  this[2].DebugInfo = 0LL;
  OwningThread = this[3].OwningThread;
  if ( OwningThread )
    MemoryFree(OwningThread);
  LockSemaphore = this[2].LockSemaphore;
  ProcAddress = (FARPROC)g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion;
  if ( LockSemaphore )
  {
    if ( g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion
      || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(NtDllModuleHandle, "RtlUnsubscribeWnfNotificationWaitForCompletion"),
          (g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion = (int (*)(struct __WIL__WNF_USER_SUBSCRIPTION *))ProcAddress) != 0LL) )
    {
      ((void (__fastcall *)(HANDLE))ProcAddress)(LockSemaphore);
      ProcAddress = (FARPROC)g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion;
    }
  }
  v6 = this[2].OwningThread;
  if ( v6 )
  {
    if ( ProcAddress
      || (v11 = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(v11, "RtlUnsubscribeWnfNotificationWaitForCompletion"),
          (g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion = (int (*)(struct __WIL__WNF_USER_SUBSCRIPTION *))ProcAddress) != 0LL) )
    {
      ((void (__fastcall *)(HANDLE))ProcAddress)(v6);
    }
  }
  v7 = (_TP_TIMER *)this[2].DebugInfo;
  if ( v7 )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v7);
  DeleteCriticalSection(this + 1);
  v8 = this->OwningThread;
  if ( v8 )
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(v8);
}
