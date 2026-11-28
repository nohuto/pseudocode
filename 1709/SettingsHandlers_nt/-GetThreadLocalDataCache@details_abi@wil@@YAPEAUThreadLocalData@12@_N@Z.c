/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18000D640
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x18000F220 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x18004E410 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800C9274 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18000DBF0 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     ??1?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x18000DD84 (--1-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@d.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x18000DD94 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18000DDE4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18000DE10 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x18000DE20 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??$?9UIInspectable@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIInspectable@@@01@$$T@Z @ 0x180019D30 (--$-9UIInspectable@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIInspectable@@@01@$$T@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180019D38 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

struct wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  __int64 v1; // rdi
  char v2; // r14
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  int LastErrorFailHr; // ebx
  bool v7; // dl
  int ValueInternal; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rsi
  DWORD CurrentThreadId; // edi
  unsigned __int64 v14; // r8
  signed __int64 v15; // rcx
  __int64 v16; // rbx
  HANDLE ProcessHeap; // rax
  _QWORD *v18; // rax
  signed __int64 v19; // rax
  int v21; // eax
  int v22; // [rsp+20h] [rbp-E0h]
  int v23; // [rsp+20h] [rbp-E0h]
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v25[8]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v1 = wil::details_abi::g_pProcessLocalData;
  v2 = (char)this;
  if ( !wil::details_abi::g_pProcessLocalData )
    return 0LL;
  if ( *(_QWORD *)(wil::details_abi::g_pProcessLocalData + 8) )
    goto LABEL_12;
  v26 = 0LL;
  CurrentProcessId = GetCurrentProcessId();
  v22 = 120;
  StringCchPrintfW((wchar_t *)Name, 260LL, L"Local\\SM0:%d:%d:%hs", CurrentProcessId);
  v24 = 0LL;
  Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    &v24,
    Mutex);
  if ( !(unsigned __int8)Microsoft::WRL::operator!=<IInspectable>(&v24) )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v5);
    goto LABEL_29;
  }
  wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
    &v24,
    v25);
  v27 = 0LL;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal((const unsigned __int16 *)Name, v7, &v27, 0LL);
  LastErrorFailHr = ValueInternal;
  if ( ValueInternal >= 0 )
  {
    if ( 4 * v27 )
    {
      v26 = 4 * v27;
      ++*(_DWORD *)(4 * v27);
    }
    else
    {
      v21 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize((unsigned __int16 *)Name);
      LastErrorFailHr = v21;
      if ( v21 < 0 )
      {
        v9 = (unsigned int)v21;
        v10 = 297LL;
        goto LABEL_28;
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>>(v25);
    wil::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(&v24);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x61,
    (unsigned int)"wil",
    (const char *)(unsigned int)ValueInternal,
    120);
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x6A,
    (unsigned int)"wil",
    (const char *)(unsigned int)LastErrorFailHr,
    v23);
  v9 = (unsigned int)LastErrorFailHr;
  v10 = 289LL;
LABEL_28:
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, (void *)v10, (unsigned int)"wil", (const char *)v9, v22);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>>(v25);
LABEL_29:
  wil::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(&v24);
  if ( LastErrorFailHr >= 0 )
  {
LABEL_10:
    if ( !*(_QWORD *)(v1 + 8) )
      *(_QWORD *)(v1 + 8) = v26;
  }
LABEL_12:
  v11 = *(_QWORD *)(v1 + 8);
  if ( !v11 )
    return 0LL;
  v12 = v11 + 32;
  if ( v11 == -32 )
    return 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v14 = CurrentThreadId % 0xAuLL;
  v15 = *(_QWORD *)(v12 + 8 * v14 + 8);
  v16 = v12 + 8 * v14;
  if ( v15 )
  {
    while ( *(_DWORD *)(v15 + 40) != CurrentThreadId )
    {
      v15 = *(_QWORD *)(v15 + 48);
      if ( !v15 )
        goto LABEL_17;
    }
    goto LABEL_21;
  }
LABEL_17:
  if ( !v2 )
    return 0LL;
  ProcessHeap = GetProcessHeap();
  v18 = HeapAlloc(ProcessHeap, 0, 0x38uLL);
  v15 = (signed __int64)v18;
  if ( !v18 )
    return 0LL;
  *v18 = 0LL;
  v18[2] = 0LL;
  v18[4] = 0LL;
  *(_WORD *)v18 = 40;
  *((_DWORD *)v18 + 1) = 0;
  v18[1] = 0LL;
  *((_DWORD *)v18 + 4) = 0;
  v18[3] = 0LL;
  *((_DWORD *)v18 + 8) = 0;
  *((_DWORD *)v18 + 10) = CurrentThreadId;
  v18[6] = 0LL;
  _m_prefetchw((const void *)(v16 + 8));
  do
  {
    v19 = *(_QWORD *)(v16 + 8);
    *(_QWORD *)(v15 + 48) = v19;
  }
  while ( v19 != _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 8), v15, v19) );
LABEL_21:
  if ( v15 )
  {
    if ( !*(_QWORD *)(v15 + 8) )
      *(_QWORD *)(v15 + 8) = v12 + 4;
  }
  return (struct wil::details_abi::ThreadLocalData *)v15;
}
