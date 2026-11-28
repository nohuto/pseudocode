/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18000DBF0
 * Callers:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18000D640 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x18004EB3C (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004BE10 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x18004C7D0 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004DE1C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  unsigned int LastError; // ebp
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
  wil::details *v17; // rax
  wil::details *v18; // rbx
  void *v19; // rdx
  const char *v20; // r9
  int ValueFromSemaphore; // eax
  int v23; // edi
  __int64 v24; // rax
  WCHAR *v25; // rcx
  __int64 v26; // rcx
  WCHAR *v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rax
  char *v30; // r8
  WCHAR v31; // cx
  WCHAR *v32; // rax
  wil::details *v33; // rax
  const char *v34; // r9
  wil::details *v35; // rdi
  int v36; // esi
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // [rsp+20h] [rbp-258h] BYREF
  int v41[3]; // [rsp+24h] [rbp-254h] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( a4 )
    *a4 = 0;
  LastError = 0;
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
  v17 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v18 = v17;
  if ( !v17 )
  {
    if ( GetLastError() != 2 )
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC8, (unsigned int)"wil", v20);
    goto LABEL_21;
  }
  v41[0] = 0;
  v40 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v17, v41);
  v23 = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xCE,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueFromSemaphore,
      v40);
    LastError = v23;
    goto LABEL_21;
  }
  v24 = 260LL;
  v25 = Name;
  do
  {
    if ( !*v25 )
      break;
    ++v25;
    --v24;
  }
  while ( v24 );
  if ( v24 )
    v26 = 260 - v24;
  else
    v26 = 0LL;
  if ( v24 )
  {
    v27 = &Name[v26];
    v28 = 260 - v26;
    if ( 260 != v26 )
    {
      v29 = 2147483646LL;
      v30 = (char *)((char *)L"h" - (char *)v27);
      do
      {
        if ( !v29 )
          break;
        v31 = *(WCHAR *)((char *)v27 + (_QWORD)v30);
        if ( !v31 )
          break;
        *v27 = v31;
        --v29;
        ++v27;
        --v28;
      }
      while ( v28 );
    }
    v32 = v27 - 1;
    if ( v28 )
      v32 = v27;
    *v32 = 0;
  }
  v33 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v35 = v33;
  if ( !v33 )
  {
    v36 = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD4, (unsigned int)"wil", v34);
LABEL_45:
    if ( v35 )
      wil::details::CloseHandle(v35, v19);
    LastError = v36;
    goto LABEL_21;
  }
  v37 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v33, &v40);
  v36 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xD6,
      (unsigned int)"wil",
      (const char *)(unsigned int)v37,
      v40);
    goto LABEL_45;
  }
  if ( v35 )
    wil::details::CloseHandle(v35, v19);
  v38 = v41[0];
  v39 = (__int64)v40 << 31;
  if ( a4 )
    *a4 = 1;
  *a3 = v39 | v38;
LABEL_21:
  if ( v18 )
    wil::details::CloseHandle(v18, v19);
  return LastError;
}
