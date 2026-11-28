/*
 * XREFs of ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x1800A95A4
 * Callers:
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x1800A946C (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??1UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x180068350 (--1UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18006CDC8 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x18006D7D4 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x1800A96FC (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800B5480 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800B9660 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801A1014 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(HANDLE *lpMem)
{
  void *v2; // rdx
  wil *v3; // rcx
  HANDLE v5; // rbx
  DWORD LastError; // edi
  const char *v7; // r9
  HANDLE v8; // rbx
  DWORD v9; // edi
  const char *v10; // r9
  HANDLE v11; // rbx
  DWORD v12; // edi
  const char *v13; // r9
  wil::details *v14; // rbx
  bool v15; // al
  wil::details_abi::FeatureStateData *v16; // rcx
  void *v17; // rdx
  void *v18; // rdx
  wil::details *v19; // rcx
  wil::details *v20; // rcx
  wil::details *v21; // rcx
  HANDLE ProcessHeap; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE hMutex; // [rsp+58h] [rbp+10h] BYREF

  wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
    lpMem + 1,
    &hMutex);
  if ( (*(_DWORD *)lpMem)-- == 1 )
  {
    v5 = lpMem[2];
    if ( v5 )
    {
      LastError = GetLastError();
      if ( !CloseHandle(v5) )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x875,
          (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
          v7);
        __debugbreak();
      }
      SetLastError(LastError);
    }
    lpMem[2] = 0LL;
    v8 = lpMem[3];
    if ( v8 )
    {
      v9 = GetLastError();
      if ( !CloseHandle(v8) )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x875,
          (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
          v10);
        __debugbreak();
      }
      SetLastError(v9);
    }
    lpMem[3] = 0LL;
    v11 = hMutex;
    if ( hMutex )
    {
      v12 = GetLastError();
      if ( !ReleaseMutex(v11) )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x87B,
          (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
          v13);
        __debugbreak();
      }
      SetLastError(v12);
    }
    v14 = 0LL;
    v15 = wil::ProcessShutdownInProgress(v3);
    v16 = (wil::details_abi::FeatureStateData *)(lpMem + 4);
    if ( v15 )
    {
      wil::details_abi::FeatureStateData::ProcessShutdown(v16);
      return;
    }
    wil::details_abi::FeatureStateData::ProcessShutdown(v16);
    wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(lpMem + 5), v17);
    v19 = (wil::details *)lpMem[3];
    if ( v19 )
      wil::details::CloseHandle(v19, v18);
    v20 = (wil::details *)lpMem[2];
    if ( v20 )
      wil::details::CloseHandle(v20, v18);
    v21 = (wil::details *)lpMem[1];
    if ( v21 )
      wil::details::CloseHandle(v21, v18);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  else
  {
    v14 = (wil::details *)hMutex;
  }
  if ( v14 )
    wil::details::ReleaseMutex(v14, v2);
}
