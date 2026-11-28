/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180061F40
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x180061E98 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180061EF8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x180062260 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180070850 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        size_t *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  unsigned int v6; // ebp
  __int64 v7; // rcx
  WCHAR *v8; // rax
  WCHAR *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v12; // r9
  WCHAR v13; // r8
  wil::details *v14; // rax
  wil::details *v15; // rdi
  int ValueFromSemaphore; // eax
  int v17; // esi
  __int64 v18; // rcx
  WCHAR *v19; // rax
  WCHAR *v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rdx
  char *v23; // r8
  WCHAR v24; // cx
  wil::details *v25; // rax
  const char *v26; // r9
  wil::details *v27; // rbx
  int v28; // eax
  void *v29; // rdx
  unsigned int LastError; // esi
  void *v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rcx
  const char *v35; // r9
  void *v36; // rdx
  int v37; // [rsp+20h] [rbp-258h] BYREF
  int v38[3]; // [rsp+24h] [rbp-254h] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( a4 )
    *a4 = 0;
  v6 = 0;
  *a3 = 0LL;
  StringCchCopyW((unsigned __int16 *)Name, 0x104uLL, a1);
  v7 = 260LL;
  v8 = Name;
  while ( *v8 )
  {
    ++v8;
    if ( !--v7 )
      goto LABEL_13;
  }
  v9 = &Name[260 - v7];
  v10 = v7;
  v11 = 2147483646LL;
  v12 = (char *)((char *)L"_p0" - (char *)v9);
  while ( v11 )
  {
    v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
    if ( !v13 )
      break;
    *v9 = v13;
    --v11;
    ++v9;
    if ( !--v10 )
    {
      --v9;
      break;
    }
  }
  *v9 = 0;
LABEL_13:
  v14 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v15 = v14;
  if ( v14 )
  {
    v38[0] = 0;
    v37 = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v14, v38);
    v17 = ValueFromSemaphore;
    if ( ValueFromSemaphore < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xCE,
        (__int64)"wil",
        (const char *)(unsigned int)ValueFromSemaphore);
      v6 = v17;
      goto LABEL_30;
    }
    v18 = 260LL;
    v19 = Name;
    while ( *v19 )
    {
      ++v19;
      if ( !--v18 )
        goto LABEL_25;
    }
    v20 = &Name[260 - v18];
    v21 = v18;
    v22 = 2147483646LL;
    v23 = (char *)((char *)L"h" - (char *)v20);
    while ( v22 )
    {
      v24 = *(WCHAR *)((char *)v20 + (_QWORD)v23);
      if ( !v24 )
        break;
      *v20 = v24;
      --v22;
      ++v20;
      if ( !--v21 )
      {
        --v20;
        break;
      }
    }
    *v20 = 0;
LABEL_25:
    v25 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
    v27 = v25;
    if ( v25 )
    {
      v28 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v25, &v37);
      LastError = v28;
      if ( v28 >= 0 )
      {
        wil::details::CloseHandle(v27, v29);
        v32 = v38[0];
        v33 = (__int64)v37 << 31;
        if ( a4 )
          *a4 = 1;
        *a3 = v33 | v32;
        goto LABEL_30;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD6,
        (__int64)"wil",
        (const char *)(unsigned int)v28);
      wil::details::CloseHandle(v27, v36);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD4, (__int64)"wil", v26);
    }
    v6 = LastError;
    goto LABEL_30;
  }
  if ( GetLastError() != 2 )
    v6 = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC8, (__int64)"wil", v35);
LABEL_30:
  if ( v15 )
    wil::details::CloseHandle(v15, v31);
  return v6;
}
