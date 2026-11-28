/*
 * XREFs of ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x1800FC2C0
 * Callers:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x1800FC168 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x1801A4118 (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACEAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B8678 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18019CD3C (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details **this,
        char *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 v6; // rcx
  WCHAR *v7; // rax
  WCHAR *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  char *v11; // r9
  WCHAR v12; // dx
  LONG v13; // r14d
  unsigned __int64 v14; // rbp
  LONG v15; // ebx
  LONG v16; // r8d
  wil::details *Semaphore; // rax
  const char *v18; // r9
  __int64 v19; // rcx
  WCHAR *v20; // rax
  WCHAR *v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rdx
  char *v24; // r8
  WCHAR v25; // cx
  wil::details *v26; // rax
  const char *v27; // r9
  int LastError; // eax
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // ebx
  WCHAR Name[264]; // [rsp+30h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    wil::details::in1diag3::FailFastImmediate_Unexpected((wil::details::in1diag3 *)this);
  StringCchCopyW((char *)Name, 260LL, a2);
  v6 = 260LL;
  v7 = Name;
  while ( *v7 )
  {
    ++v7;
    if ( !--v6 )
      goto LABEL_12;
  }
  v8 = &Name[260 - v6];
  v9 = v6;
  v10 = 2147483646LL;
  v11 = (char *)((char *)L"_p0" - (char *)v8);
  while ( v10 )
  {
    v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
    if ( !v12 )
      break;
    *v8 = v12;
    --v10;
    ++v8;
    if ( !--v9 )
    {
      --v8;
      break;
    }
  }
  *v8 = 0;
LABEL_12:
  v13 = 1;
  v14 = a4 >> 31;
  v15 = a4 & 0x7FFFFFFF;
  if ( v15 )
    v16 = v15;
  else
    v16 = 1;
  Semaphore = (wil::details *)CreateSemaphoreExW(0LL, v15, v16, Name, 0, 0x1F0003u);
  if ( Semaphore )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      this,
      Semaphore);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x15E3,
                  (__int64)"internal\\sdk\\inc\\wil\\resultmacros.h",
                  v18);
    v30 = LastError;
    if ( LastError < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x84,
        (__int64)"wil",
        (const char *)(unsigned int)LastError);
      return v30;
    }
  }
  v19 = 260LL;
  v20 = Name;
  while ( *v20 )
  {
    ++v20;
    if ( !--v19 )
      goto LABEL_26;
  }
  v21 = &Name[260 - v19];
  v22 = v19;
  v23 = 2147483646LL;
  v24 = (char *)((char *)L"h" - (char *)v21);
  while ( v23 )
  {
    v25 = *(WCHAR *)((char *)v21 + (_QWORD)v24);
    if ( !v25 )
      break;
    *v21 = v25;
    --v23;
    ++v21;
    if ( !--v22 )
    {
      --v21;
      break;
    }
  }
  *v21 = 0;
LABEL_26:
  if ( (_DWORD)v14 )
    v13 = v14;
  v26 = (wil::details *)CreateSemaphoreExW(0LL, v14, v13, Name, 0, 0x1F0003u);
  if ( v26 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      this + 1,
      v26);
    return 0LL;
  }
  v31 = wil::details::in1diag3::Return_GetLastError(
          retaddr,
          (void *)0x15E3,
          (__int64)"internal\\sdk\\inc\\wil\\resultmacros.h",
          v27);
  v32 = v31;
  if ( v31 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, (void *)0x88, (__int64)"wil", (const char *)(unsigned int)v31);
  return v32;
}
