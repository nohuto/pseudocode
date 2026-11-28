/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180004830
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x1800047D0 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180007780 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001EB38 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x18001F39C (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180020510 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020598 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        const unsigned __int16 *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  unsigned int LastError; // ebp
  __int64 v6; // rcx
  WCHAR *v7; // rax
  WCHAR *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  char *v11; // r9
  WCHAR v12; // cx
  wil::details *v13; // rax
  wil::details *v14; // rbx
  void *v15; // rdx
  const char *v16; // r9
  int ValueFromSemaphore; // eax
  unsigned int v19; // r8d
  int v20; // edi
  __int64 v21; // rax
  WCHAR *v22; // rcx
  __int64 v23; // rcx
  WCHAR *v24; // rdx
  __int64 v25; // rsi
  __int64 v26; // rax
  char *v27; // r8
  WCHAR v28; // cx
  WCHAR *v29; // rax
  wil::details *v30; // rax
  const char *v31; // r9
  wil::details *v32; // rdi
  int v33; // esi
  int v34; // eax
  unsigned int v35; // r8d
  int v36; // [rsp+20h] [rbp-248h] BYREF
  int v37[3]; // [rsp+24h] [rbp-244h] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  LastError = 0;
  *a3 = 0LL;
  StringCchCopyW((unsigned __int16 *)Name, 0x104uLL, a1);
  v6 = 260LL;
  v7 = Name;
  while ( *v7 )
  {
    ++v7;
    if ( !--v6 )
      goto LABEL_11;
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
LABEL_11:
  v13 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v14 = v13;
  if ( !v13 )
  {
    if ( GetLastError() != 2 )
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC8, (unsigned int)"wil", v16);
    goto LABEL_14;
  }
  v37[0] = 0;
  v36 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v13, v37);
  v20 = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xCE,
      v19,
      (const char *)(unsigned int)ValueFromSemaphore,
      v36);
    LastError = v20;
    goto LABEL_14;
  }
  v21 = 260LL;
  v22 = Name;
  do
  {
    if ( !*v22 )
      break;
    ++v22;
    --v21;
  }
  while ( v21 );
  if ( v21 )
    v23 = 260 - v21;
  else
    v23 = 0LL;
  if ( v21 )
  {
    v24 = &Name[v23];
    v25 = 260 - v23;
    if ( 260 != v23 )
    {
      v26 = 2147483646LL;
      v27 = (char *)((char *)L"h" - (char *)v24);
      do
      {
        if ( !v26 )
          break;
        v28 = *(WCHAR *)((char *)v24 + (_QWORD)v27);
        if ( !v28 )
          break;
        *v24 = v28;
        --v26;
        ++v24;
        --v25;
      }
      while ( v25 );
    }
    v29 = v24 - 1;
    if ( v25 )
      v29 = v24;
    *v29 = 0;
  }
  v30 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v32 = v30;
  if ( !v30 )
  {
    v33 = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD4, (unsigned int)"wil", v31);
LABEL_38:
    if ( v32 )
      wil::details::CloseHandle(v32, v15);
    LastError = v33;
    goto LABEL_14;
  }
  v34 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v30, &v36);
  v33 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, (void *)0xD6, v35, (const char *)(unsigned int)v34, v36);
    goto LABEL_38;
  }
  if ( v32 )
    wil::details::CloseHandle(v32, v15);
  *a3 = ((__int64)v36 << 31) | v37[0];
LABEL_14:
  if ( v14 )
    wil::details::CloseHandle(v14, v15);
  return LastError;
}
