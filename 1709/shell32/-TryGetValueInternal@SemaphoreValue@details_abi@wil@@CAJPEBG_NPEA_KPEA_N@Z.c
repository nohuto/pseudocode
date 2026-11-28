/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180047760
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x1800442D0 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x180078D2C (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x1800479E4 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18008AD30 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACEAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18019CD44 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  unsigned int v6; // ebp
  __int64 v7; // rdx
  WCHAR *v8; // rax
  signed __int64 v9; // r10
  WCHAR v10; // cx
  __int64 v11; // rcx
  WCHAR *v12; // rax
  WCHAR *v13; // rax
  __int64 v14; // rdx
  char *v15; // r9
  WCHAR v16; // r8
  HANDLE v17; // rax
  void *v18; // rdi
  int ValueFromSemaphore; // eax
  int v20; // ebx
  __int64 v21; // rcx
  WCHAR *v22; // rax
  __int64 v23; // rax
  WCHAR *v24; // rcx
  __int64 v25; // rsi
  __int64 v26; // rdx
  char *v27; // r8
  WCHAR v28; // ax
  HANDLE v29; // rax
  const char *v30; // r9
  void *v31; // rbx
  int v32; // eax
  int LastError; // esi
  const char *v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rax
  const char *v37; // r9
  const char *v39; // r9
  void *v40; // rdx
  int v41; // [rsp+20h] [rbp-258h] BYREF
  int v42[3]; // [rsp+24h] [rbp-254h] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( a4 )
    *a4 = 0;
  v6 = 0;
  *a3 = 0LL;
  v7 = 260LL;
  v8 = Name;
  v9 = a1 - (char *)Name;
  while ( v7 != -2147483386 )
  {
    v10 = *(WCHAR *)((char *)v8 + v9);
    if ( !v10 )
      break;
    *v8++ = v10;
    if ( !--v7 )
    {
      --v8;
      break;
    }
  }
  *v8 = 0;
  v11 = 260LL;
  v12 = Name;
  while ( *v12 )
  {
    ++v12;
    if ( !--v11 )
      goto LABEL_18;
  }
  v13 = &Name[260 - v11];
  v14 = 2147483646LL;
  v15 = (char *)((char *)L"_p0" - (char *)v13);
  while ( v14 )
  {
    v16 = *(WCHAR *)((char *)v13 + (_QWORD)v15);
    if ( !v16 )
      break;
    *v13 = v16;
    --v14;
    ++v13;
    if ( !--v11 )
    {
      --v13;
      break;
    }
  }
  *v13 = 0;
LABEL_18:
  v17 = OpenSemaphoreW(0x1F0003u, 0, Name);
  v18 = v17;
  if ( v17 )
  {
    v42[0] = 0;
    v41 = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v17, v42);
    v20 = ValueFromSemaphore;
    if ( ValueFromSemaphore < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xCE,
        (unsigned int)"wil",
        (const char *)(unsigned int)ValueFromSemaphore,
        v41);
      v6 = v20;
      goto LABEL_36;
    }
    v21 = 260LL;
    v22 = Name;
    while ( *v22 )
    {
      ++v22;
      if ( !--v21 )
        goto LABEL_30;
    }
    v23 = 260 - v21;
    v24 = &Name[260 - v21];
    v25 = 260 - v23;
    if ( 260 == v23 )
      goto LABEL_44;
    v26 = 2147483646LL;
    v27 = (char *)((char *)L"h" - (char *)v24);
    while ( v26 )
    {
      v28 = *(WCHAR *)((char *)v24 + (_QWORD)v27);
      if ( !v28 )
        break;
      *v24 = v28;
      --v26;
      ++v24;
      if ( !--v25 )
        goto LABEL_44;
    }
    if ( !v25 )
LABEL_44:
      --v24;
    *v24 = 0;
LABEL_30:
    v29 = OpenSemaphoreW(0x1F0003u, 0, Name);
    v31 = v29;
    if ( v29 )
    {
      v32 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v29, &v41);
      LastError = v32;
      if ( v32 >= 0 )
      {
        if ( !CloseHandle(v31) )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x878,
            (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
            v34);
          __debugbreak();
        }
        v35 = v42[0];
        v36 = (__int64)v41 << 31;
        if ( a4 )
          *a4 = 1;
        *a3 = v36 | v35;
        goto LABEL_36;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD6,
        (unsigned int)"wil",
        (const char *)(unsigned int)v32,
        v41);
      wil::details::CloseHandle((wil::details *)v31, v40);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD4, (unsigned int)"wil", v30);
    }
    v6 = LastError;
    goto LABEL_36;
  }
  if ( GetLastError() != 2 )
    v6 = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC8, (unsigned int)"wil", v39);
LABEL_36:
  if ( v18 && !CloseHandle(v18) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x878,
      (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
      v37);
    JUMPOUT(0x18012DEBELL);
  }
  return v6;
}
