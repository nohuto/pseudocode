/*
 * XREFs of ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180008530
 * Callers:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180008B3C (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x18018BA6C (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180032AB4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18019FFB4 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details_abi::SemaphoreValue *this,
        const wchar_t *name,
        bool value,
        unsigned __int64 a4)
{
  __int64 v6; // rcx
  wchar_t *v7; // rax
  wchar_t *v8; // rax
  __int64 v9; // rdx
  char *v10; // r9
  wchar_t v11; // r8
  LONG v12; // r14d
  unsigned __int64 v13; // rbp
  LONG v14; // ebx
  LONG v15; // r8d
  HANDLE Semaphore; // rax
  __int64 v17; // rcx
  wchar_t *v18; // rax
  wchar_t *v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rcx
  char *v22; // r8
  wchar_t v23; // dx
  HANDLE v24; // rax
  HRESULT LastError; // eax
  unsigned int v27; // ebx
  HRESULT v28; // eax
  unsigned int v29; // ebx
  WCHAR localName[264]; // [rsp+30h] [rbp-248h] BYREF
  void *retaddr; // [rsp+278h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    wil::details::in1diag3::FailFastImmediate_Unexpected((wil::details::in1diag3 *)this);
  StringCchCopyW(localName, 0x104uLL, name);
  v6 = 260LL;
  v7 = localName;
  while ( *v7 )
  {
    ++v7;
    if ( !--v6 )
      goto LABEL_12;
  }
  v8 = &localName[260 - v6];
  v9 = 2147483646LL;
  v10 = (char *)((char *)L"_p0" - (char *)v8);
  while ( v9 )
  {
    v11 = *(wchar_t *)((char *)v8 + (_QWORD)v10);
    if ( !v11 )
      break;
    *v8 = v11;
    --v9;
    ++v8;
    if ( !--v6 )
    {
      --v8;
      break;
    }
  }
  *v8 = 0;
LABEL_12:
  v12 = 1;
  v13 = a4 >> 31;
  v14 = a4 & 0x7FFFFFFF;
  if ( v14 )
    v15 = v14;
  else
    v15 = 1;
  Semaphore = CreateSemaphoreExW(0LL, v14, v15, localName, 0, 0x1F0003u);
  if ( Semaphore )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      &this->m_semaphore,
      Semaphore);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, 0x15B0u, "internal\\sdk\\inc\\wil\\resultmacros.h");
    v27 = LastError;
    if ( LastError < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x84u, "wil", LastError);
      return v27;
    }
  }
  v17 = 260LL;
  v18 = localName;
  while ( *v18 )
  {
    ++v18;
    if ( !--v17 )
      goto LABEL_26;
  }
  v19 = &localName[260 - v17];
  v20 = v17;
  v21 = 2147483646LL;
  v22 = (char *)((char *)L"h" - (char *)v19);
  while ( v21 )
  {
    v23 = *(wchar_t *)((char *)v19 + (_QWORD)v22);
    if ( !v23 )
      break;
    *v19 = v23;
    --v21;
    ++v19;
    if ( !--v20 )
    {
      --v19;
      break;
    }
  }
  *v19 = 0;
LABEL_26:
  if ( (_DWORD)v13 )
    v12 = v13;
  v24 = CreateSemaphoreExW(0LL, v13, v12, localName, 0, 0x1F0003u);
  if ( v24 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      &this->m_semaphoreHigh,
      v24);
    return 0LL;
  }
  v28 = wil::details::in1diag3::Return_GetLastError(retaddr, 0x15B0u, "internal\\sdk\\inc\\wil\\resultmacros.h");
  v29 = v28;
  if ( v28 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x88u, "wil", v28);
  return v29;
}
