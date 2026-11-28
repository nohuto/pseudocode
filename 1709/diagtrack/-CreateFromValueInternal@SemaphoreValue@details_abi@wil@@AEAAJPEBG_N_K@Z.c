/*
 * XREFs of ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180003A40
 * Callers:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180002370 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x18002C69C (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18002F000 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002F008 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details_abi::SemaphoreValue *this,
        char *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  WCHAR *v6; // rax
  signed __int64 v7; // r8
  __int64 v8; // rdx
  WCHAR v9; // cx
  __int64 v10; // rcx
  WCHAR *v11; // rax
  WCHAR *v12; // rax
  __int64 v13; // rdx
  char *v14; // r9
  WCHAR v15; // r8
  LONG v16; // r14d
  unsigned __int64 v17; // rbp
  LONG v18; // r10d
  LONG v19; // r8d
  HANDLE Semaphore; // rbx
  const char *v21; // r9
  void *v22; // rdi
  __int64 v23; // rcx
  WCHAR *v24; // rax
  WCHAR *v25; // rax
  __int64 v26; // r15
  __int64 v27; // rdx
  char *v28; // r8
  WCHAR v29; // cx
  HANDLE v30; // rdi
  const char *v31; // r9
  void *v32; // rbx
  DWORD LastError; // esi
  const char *v35; // r9
  int v36; // eax
  unsigned int v37; // ebx
  DWORD v38; // esi
  const char *v39; // r9
  int v40; // eax
  unsigned int v41; // ebx
  DWORD dwFlags; // [rsp+20h] [rbp-268h]
  DWORD dwFlagsa; // [rsp+20h] [rbp-268h]
  WCHAR Name[264]; // [rsp+30h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(this);
  v6 = Name;
  v7 = a2 - (char *)Name;
  v8 = 260LL;
  while ( v8 != -2147483386 )
  {
    v9 = *(WCHAR *)((char *)v6 + v7);
    if ( !v9 )
      break;
    *v6++ = v9;
    if ( !--v8 )
    {
      --v6;
      break;
    }
  }
  v10 = 260LL;
  *v6 = 0;
  v11 = Name;
  while ( *v11 )
  {
    ++v11;
    if ( !--v10 )
      goto LABEL_17;
  }
  v12 = &Name[260 - v10];
  v13 = 2147483646LL;
  v14 = (char *)((char *)L"_p0" - (char *)v12);
  while ( v13 )
  {
    v15 = *(WCHAR *)((char *)v12 + (_QWORD)v14);
    if ( !v15 )
      break;
    *v12 = v15;
    --v13;
    ++v12;
    if ( !--v10 )
    {
      --v12;
      break;
    }
  }
  *v12 = 0;
LABEL_17:
  v16 = 1;
  v17 = a4 >> 31;
  v18 = a4 & 0x7FFFFFFF;
  if ( v18 )
    v19 = v18;
  else
    v19 = 1;
  Semaphore = CreateSemaphoreExW(0LL, v18, v19, Name, 0, 0x1F0003u);
  if ( Semaphore )
  {
    v22 = *(void **)this;
    if ( *(_QWORD *)this )
    {
      LastError = GetLastError();
      if ( !CloseHandle(v22) )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x878,
          (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
          v35);
        __debugbreak();
      }
      SetLastError(LastError);
    }
    *(_QWORD *)this = Semaphore;
  }
  else
  {
    v36 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x15E3,
            (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
            v21);
    v37 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x84,
        (unsigned int)"wil",
        (const char *)(unsigned int)v36,
        dwFlags);
      return v37;
    }
  }
  v23 = 260LL;
  v24 = Name;
  while ( *v24 )
  {
    ++v24;
    if ( !--v23 )
      goto LABEL_32;
  }
  v25 = &Name[260 - v23];
  v26 = v23;
  v27 = 2147483646LL;
  v28 = (char *)((char *)L"h" - (char *)v25);
  while ( v27 )
  {
    v29 = *(WCHAR *)((char *)v25 + (_QWORD)v28);
    if ( !v29 )
      break;
    *v25 = v29;
    --v27;
    ++v25;
    if ( !--v26 )
    {
      --v25;
      break;
    }
  }
  *v25 = 0;
LABEL_32:
  if ( (_DWORD)v17 )
    v16 = v17;
  v30 = CreateSemaphoreExW(0LL, v17, v16, Name, 0, 0x1F0003u);
  if ( v30 )
  {
    v32 = (void *)*((_QWORD *)this + 1);
    if ( v32 )
    {
      v38 = GetLastError();
      if ( !CloseHandle(v32) )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x878,
          (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
          v39);
        __debugbreak();
      }
      SetLastError(v38);
    }
    *((_QWORD *)this + 1) = v30;
    return 0LL;
  }
  v40 = wil::details::in1diag3::Return_GetLastError(
          retaddr,
          (void *)0x15E3,
          (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
          v31);
  v41 = v40;
  if ( v40 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x88,
    (unsigned int)"wil",
    (const char *)(unsigned int)v40,
    dwFlagsa);
  return v41;
}
