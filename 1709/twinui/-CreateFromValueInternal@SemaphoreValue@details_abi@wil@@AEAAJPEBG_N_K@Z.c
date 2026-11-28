/*
 * XREFs of ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180162420
 * Callers:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180162A3C (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180174AE0 (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800680D8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180178964 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details_abi::SemaphoreValue *this,
        const wchar_t *name,
        bool value,
        unsigned __int64 a4)
{
  __int64 v6; // rcx
  wchar_t *v7; // rax
  __int64 v8; // rax
  wchar_t *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  char *v12; // rax
  wchar_t v13; // r9
  wchar_t *v14; // rax
  unsigned __int64 v15; // rsi
  LONG v16; // edi
  LONG v17; // ebp
  LONG v18; // r8d
  HANDLE Semaphore; // rax
  __int64 v20; // rcx
  wchar_t *v21; // rax
  __int64 v22; // rax
  HRESULT LastError; // eax
  unsigned int v24; // edi
  wchar_t *v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rdx
  char *v29; // rax
  wchar_t v30; // r8
  wchar_t *v31; // rax
  HANDLE v32; // rax
  HRESULT v33; // eax
  unsigned int v34; // ebx
  WCHAR localName[264]; // [rsp+30h] [rbp-248h] BYREF
  void *retaddr; // [rsp+278h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    wil::details::in1diag3::FailFastImmediate_Unexpected((wil::details::in1diag3 *)this);
  StringCchCopyW(localName, 0x104uLL, name);
  v6 = 260LL;
  v7 = localName;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  if ( v6 )
    v8 = 260 - v6;
  else
    v8 = 0LL;
  if ( v6 )
  {
    v9 = &localName[v8];
    v10 = 260 - v8;
    if ( v8 != 260 )
    {
      v11 = 2147483646LL;
      v12 = (char *)((char *)L"_p0" - (char *)v9);
      do
      {
        if ( !v11 )
          break;
        v13 = *(wchar_t *)((char *)v9 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v9 = v13;
        --v11;
        ++v9;
        --v10;
      }
      while ( v10 );
    }
    v14 = v9 - 1;
    if ( v10 )
      v14 = v9;
    *v14 = 0;
  }
  v15 = a4 >> 31;
  v16 = a4 & 0x7FFFFFFF;
  v17 = 1;
  v18 = 1;
  if ( v16 )
    v18 = v16;
  Semaphore = CreateSemaphoreExW(0LL, v16, v18, localName, 0, 0x1F0003u);
  if ( Semaphore )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      &this->m_semaphore,
      Semaphore);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, 0x15E3u, "internal\\sdk\\inc\\wil\\resultmacros.h");
    v24 = LastError;
    if ( LastError < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x84u, "wil", LastError);
      return v24;
    }
  }
  v20 = 260LL;
  v21 = localName;
  do
  {
    if ( !*v21 )
      break;
    ++v21;
    --v20;
  }
  while ( v20 );
  if ( v20 )
    v22 = 260 - v20;
  else
    v22 = 0LL;
  if ( v20 )
  {
    v26 = &localName[v22];
    v27 = 260 - v22;
    if ( 260 != v22 )
    {
      v28 = 2147483646LL;
      v29 = (char *)((char *)L"h" - (char *)v26);
      do
      {
        if ( !v28 )
          break;
        v30 = *(wchar_t *)((char *)v26 + (_QWORD)v29);
        if ( !v30 )
          break;
        *v26 = v30;
        --v28;
        ++v26;
        --v27;
      }
      while ( v27 );
    }
    v31 = v26 - 1;
    if ( v27 )
      v31 = v26;
    *v31 = 0;
  }
  if ( (_DWORD)v15 )
    v17 = v15;
  v32 = CreateSemaphoreExW(0LL, v15, v17, localName, 0, 0x1F0003u);
  if ( v32 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      &this->m_semaphoreHigh,
      v32);
  }
  else
  {
    v33 = wil::details::in1diag3::Return_GetLastError(retaddr, 0x15E3u, "internal\\sdk\\inc\\wil\\resultmacros.h");
    v34 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x88u, "wil", v33);
      return v34;
    }
  }
  return 0LL;
}
