/*
 * XREFs of ??1?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180002480
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_processLocalData__ @ 0x180027E80 (wil--details--_dynamic_atexit_destructor_for__g_processLocalData__.c)
 * Callees:
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180002590 (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x1800038F0 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800039A0 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180004E58 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002F008 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void wil::details_abi::ProcessLocalStorage<wil::details_abi::ProcessLocalData>::~ProcessLocalStorage<wil::details_abi::ProcessLocalData>()
{
  _QWORD *v0; // rdi
  void *v1; // rdx
  wil *v2; // rcx
  void *v4; // rbx
  DWORD LastError; // esi
  const char *v6; // r9
  void *v7; // rbx
  DWORD v8; // esi
  const char *v9; // r9
  HANDLE v10; // rbx
  DWORD v11; // esi
  const char *v12; // r9
  HANDLE ProcessHeap; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE hMutex; // [rsp+58h] [rbp+10h] BYREF

  v0 = lpMem;
  if ( lpMem )
  {
    wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
      (char *)lpMem + 8,
      &hMutex);
    if ( (*(_DWORD *)v0)-- == 1 )
    {
      v4 = (void *)v0[2];
      if ( v4 )
      {
        LastError = GetLastError();
        if ( !CloseHandle(v4) )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x878,
            (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
            v6);
          __debugbreak();
        }
        SetLastError(LastError);
      }
      v0[2] = 0LL;
      v7 = (void *)v0[3];
      if ( v7 )
      {
        v8 = GetLastError();
        if ( !CloseHandle(v7) )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x878,
            (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
            v9);
          __debugbreak();
        }
        SetLastError(v8);
      }
      v10 = hMutex;
      v0[3] = 0LL;
      if ( v10 )
      {
        v11 = GetLastError();
        if ( !ReleaseMutex(v10) )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x882,
            (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
            v12);
          __debugbreak();
        }
        SetLastError(v11);
      }
      if ( !wil::ProcessShutdownInProgress(v2) )
      {
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::~ProcessLocalStorageData<wil::details_abi::ProcessLocalData>(v0);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v0);
      }
    }
    else if ( hMutex )
    {
      wil::details::ReleaseMutex((wil::details *)hMutex, v1);
    }
  }
}
