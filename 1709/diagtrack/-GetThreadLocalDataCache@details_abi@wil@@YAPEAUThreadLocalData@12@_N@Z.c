/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x1800021A0
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180004660 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180002370 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800039A0 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x1800039F0 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180003E80 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180004E58 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002A0BC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18002A194 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002B7C8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18002BFC0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

struct wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  __int64 v1; // rbx
  char v2; // si
  DWORD CurrentProcessId; // eax
  wil::details *v4; // rcx
  int Pointer; // eax
  void *v6; // rdx
  int LastErrorFailHr; // edi
  __int64 v8; // rax
  __int64 v9; // rbx
  DWORD CurrentThreadId; // ebp
  unsigned __int64 v11; // r8
  signed __int64 v12; // rdi
  __int64 v13; // r14
  struct wil::details_abi::ThreadLocalData *result; // rax
  __int64 v15; // rdx
  HANDLE ProcessHeap; // rax
  void *v17; // rax
  signed __int64 v18; // rax
  wil::details *Mutex; // [rsp+30h] [rbp-258h] BYREF
  wil::details *v20; // [rsp+38h] [rbp-250h] BYREF
  void *v21; // [rsp+40h] [rbp-248h]
  void *v22; // [rsp+48h] [rbp-240h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v1 = wil::details_abi::g_pProcessLocalData;
  v2 = (char)this;
  if ( !wil::details_abi::g_pProcessLocalData )
    return 0LL;
  if ( !*(_QWORD *)(wil::details_abi::g_pProcessLocalData + 8) )
  {
    v21 = 0LL;
    CurrentProcessId = GetCurrentProcessId();
    StringCchPrintfW((unsigned __int16 *)Name, 0x104uLL, L"Local\\SM0:%d:%d:%hs", CurrentProcessId);
    Mutex = (wil::details *)CreateMutexExW(0LL, Name, 0, 0x1F0001u);
    if ( Mutex )
    {
      wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
        &Mutex,
        &v20);
      v22 = 0LL;
      Pointer = wil::details_abi::SemaphoreValue::TryGetPointer((const unsigned __int16 *)Name, &v22);
      LastErrorFailHr = Pointer;
      if ( Pointer < 0 )
      {
        v15 = 289LL;
      }
      else
      {
        if ( v22 )
        {
          v21 = v22;
          ++*(_DWORD *)v22;
          goto LABEL_7;
        }
        Pointer = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize((unsigned __int16 *)Name);
        LastErrorFailHr = Pointer;
        if ( Pointer >= 0 )
        {
LABEL_7:
          if ( v20 )
            wil::details::ReleaseMutex(v20, v6);
          if ( Mutex )
            wil::details::CloseHandle(Mutex, v6);
LABEL_11:
          if ( !*(_QWORD *)(v1 + 8) )
            *(_QWORD *)(v1 + 8) = v21;
          goto LABEL_13;
        }
        v15 = 297LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v15,
        (unsigned int)"wil",
        (const char *)(unsigned int)Pointer,
        120);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>>(&v20);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v4);
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>(&Mutex);
    if ( LastErrorFailHr < 0 )
      goto LABEL_13;
    goto LABEL_11;
  }
LABEL_13:
  v8 = *(_QWORD *)(v1 + 8);
  if ( !v8 )
    return 0LL;
  v9 = v8 + 32;
  if ( v8 == -32 )
    return 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v11 = CurrentThreadId % 0xAuLL;
  v12 = *(_QWORD *)(v9 + 8 * v11 + 8);
  v13 = v9 + 8 * v11;
  if ( v12 )
  {
    while ( *(_DWORD *)(v12 + 40) != CurrentThreadId )
    {
      v12 = *(_QWORD *)(v12 + 48);
      if ( !v12 )
        goto LABEL_16;
    }
  }
  else
  {
LABEL_16:
    if ( !v2 )
      return 0LL;
    ProcessHeap = GetProcessHeap();
    v17 = HeapAlloc(ProcessHeap, 0, 0x38uLL);
    v12 = (signed __int64)v17;
    if ( !v17 )
      return 0LL;
    memset(v17, 0, 0x28uLL);
    *(_WORD *)v12 = 40;
    *(_DWORD *)(v12 + 4) = 0;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_DWORD *)(v12 + 16) = 0;
    *(_QWORD *)(v12 + 24) = 0LL;
    *(_DWORD *)(v12 + 32) = 0;
    *(_DWORD *)(v12 + 40) = CurrentThreadId;
    *(_QWORD *)(v12 + 48) = 0LL;
    _m_prefetchw((const void *)(v13 + 8));
    do
    {
      v18 = *(_QWORD *)(v13 + 8);
      *(_QWORD *)(v12 + 48) = v18;
    }
    while ( v18 != _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 8), v12, v18) );
  }
  result = (struct wil::details_abi::ThreadLocalData *)v12;
  if ( v12 )
  {
    if ( !*(_QWORD *)(v12 + 8) )
      *(_QWORD *)(v12 + 8) = v9 + 4;
  }
  return result;
}
