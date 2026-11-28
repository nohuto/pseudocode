/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x1800138D0
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180011900 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x1800562CC (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800E29A4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180013AB4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180013AF4 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x180013C14 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800140B4 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180017958 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180051CD0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil.c)
 *     ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x180051CE8 (--1-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@d.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180054620 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180055F44 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

struct wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  __int64 v1; // rbx
  char v2; // si
  __int64 v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // ebp
  unsigned __int64 v6; // r8
  signed __int64 v7; // rdi
  __int64 v8; // r14
  struct wil::details_abi::ThreadLocalData *result; // rax
  __int64 v10; // rdi
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  const char *v13; // r9
  int Pointer; // eax
  void *v15; // rdx
  int v16; // edi
  int LastError; // eax
  __int64 v18; // rdx
  HANDLE ProcessHeap; // rax
  void *v20; // rax
  signed __int64 v21; // rax
  wil::details *v22; // [rsp+30h] [rbp-258h] BYREF
  wil::details *v23; // [rsp+38h] [rbp-250h] BYREF
  void *v24; // [rsp+40h] [rbp-248h]
  void *v25; // [rsp+48h] [rbp-240h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v1 = wil::details_abi::g_pProcessLocalData;
  v2 = (char)this;
  if ( !wil::details_abi::g_pProcessLocalData )
    return 0LL;
  if ( !*(_QWORD *)(wil::details_abi::g_pProcessLocalData + 8) )
  {
    v10 = *(_QWORD *)wil::details_abi::g_pProcessLocalData;
    v24 = 0LL;
    CurrentProcessId = GetCurrentProcessId();
    StringCchPrintfW((wchar_t *)Name, 0x104uLL, L"Local\\SM0:%d:%d:%hs", CurrentProcessId, 120, v10);
    v22 = 0LL;
    Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
    if ( Mutex )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
        &v22,
        Mutex);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x15B0,
                    (unsigned int)"internal\\sdk\\inc\\wil\\resultmacros.h",
                    v13);
      v16 = LastError;
      if ( LastError < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x11A,
          (__int64)"wil",
          (const char *)(unsigned int)LastError);
        goto LABEL_26;
      }
    }
    wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
      &v22,
      &v23);
    v25 = 0LL;
    Pointer = wil::details_abi::SemaphoreValue::TryGetPointer((const unsigned __int16 *)Name, &v25);
    v16 = Pointer;
    if ( Pointer < 0 )
    {
      v18 = 286LL;
    }
    else
    {
      if ( v25 )
      {
        v24 = v25;
        ++*(_DWORD *)v25;
        goto LABEL_14;
      }
      Pointer = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize((unsigned __int16 *)Name);
      v16 = Pointer;
      if ( Pointer >= 0 )
      {
LABEL_14:
        if ( v23 )
          wil::details::ReleaseMutex(v23, v15);
        if ( v22 )
          wil::details::CloseHandle(v22, v15);
LABEL_18:
        if ( !*(_QWORD *)(v1 + 8) )
          *(_QWORD *)(v1 + 8) = v24;
        goto LABEL_3;
      }
      v18 = 294LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v18,
      (__int64)"wil",
      (const char *)(unsigned int)Pointer);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>>(&v23);
LABEL_26:
    wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(&v22);
    if ( v16 < 0 )
      goto LABEL_3;
    goto LABEL_18;
  }
LABEL_3:
  v3 = *(_QWORD *)(v1 + 8);
  if ( !v3 )
    return 0LL;
  v4 = v3 + 32;
  if ( v3 == -32 )
    return 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v6 = CurrentThreadId % 0xAuLL;
  v7 = *(_QWORD *)(v4 + 8 * v6 + 8);
  v8 = v4 + 8 * v6;
  if ( v7 )
  {
    while ( *(_DWORD *)(v7 + 40) != CurrentThreadId )
    {
      v7 = *(_QWORD *)(v7 + 48);
      if ( !v7 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    if ( !v2 )
      return 0LL;
    ProcessHeap = GetProcessHeap();
    v20 = HeapAlloc(ProcessHeap, 0, 0x38uLL);
    v7 = (signed __int64)v20;
    if ( !v20 )
      return 0LL;
    memset_0(v20, 0, 0x28uLL);
    *(_WORD *)v7 = 40;
    *(_DWORD *)(v7 + 4) = 0;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_DWORD *)(v7 + 16) = 0;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_DWORD *)(v7 + 32) = 0;
    *(_DWORD *)(v7 + 40) = CurrentThreadId;
    *(_QWORD *)(v7 + 48) = 0LL;
    _m_prefetchw((const void *)(v8 + 8));
    do
    {
      v21 = *(_QWORD *)(v8 + 8);
      *(_QWORD *)(v7 + 48) = v21;
    }
    while ( v21 != _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8), v7, v21) );
  }
  result = (struct wil::details_abi::ThreadLocalData *)v7;
  if ( v7 )
  {
    if ( !*(_QWORD *)(v7 + 8) )
      *(_QWORD *)(v7 + 8) = v4 + 4;
  }
  return result;
}
