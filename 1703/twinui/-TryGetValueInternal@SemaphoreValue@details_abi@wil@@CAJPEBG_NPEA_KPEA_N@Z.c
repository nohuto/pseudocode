/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180032BA0
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x180032B40 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x180032EC0 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800BC9CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        const wchar_t *name,
        bool value,
        unsigned __int64 *retrieved,
        bool *a4)
{
  unsigned int v6; // ebp
  __int64 v7; // rcx
  wchar_t *v8; // rax
  wchar_t *v9; // rax
  __int64 v10; // rdx
  char *v11; // r9
  wchar_t v12; // r8
  HANDLE v13; // rax
  void *v14; // rdi
  HRESULT ValueFromSemaphore; // eax
  HRESULT v16; // ebx
  __int64 v17; // rcx
  wchar_t *v18; // rax
  wchar_t *v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rcx
  char *v22; // r8
  wchar_t v23; // dx
  HANDLE v24; // rax
  void *v25; // rbx
  HRESULT v26; // eax
  HRESULT LastError; // esi
  __int64 v28; // rax
  __int64 v29; // rcx
  int countHigh; // [rsp+20h] [rbp-258h] BYREF
  int countLow[3]; // [rsp+24h] [rbp-254h] BYREF
  WCHAR localName[264]; // [rsp+30h] [rbp-248h] BYREF
  void *retaddr; // [rsp+278h] [rbp+0h]

  if ( a4 )
    *a4 = 0;
  v6 = 0;
  *retrieved = 0LL;
  StringCchCopyW(localName, 0x104uLL, name);
  v7 = 260LL;
  v8 = localName;
  while ( *v8 )
  {
    ++v8;
    if ( !--v7 )
      goto LABEL_13;
  }
  v9 = &localName[260 - v7];
  v10 = 2147483646LL;
  v11 = (char *)((char *)L"_p0" - (char *)v9);
  while ( v10 )
  {
    v12 = *(wchar_t *)((char *)v9 + (_QWORD)v11);
    if ( !v12 )
      break;
    *v9 = v12;
    --v10;
    ++v9;
    if ( !--v7 )
    {
      --v9;
      break;
    }
  }
  *v9 = 0;
LABEL_13:
  v13 = OpenSemaphoreW(0x1F0003u, 0, localName);
  v14 = v13;
  if ( v13 )
  {
    countLow[0] = 0;
    countHigh = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v13, countLow);
    v16 = ValueFromSemaphore;
    if ( ValueFromSemaphore < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0xCEu, "wil", ValueFromSemaphore);
      v6 = v16;
      goto LABEL_30;
    }
    v17 = 260LL;
    v18 = localName;
    while ( *v18 )
    {
      ++v18;
      if ( !--v17 )
        goto LABEL_25;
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
LABEL_25:
    v24 = OpenSemaphoreW(0x1F0003u, 0, localName);
    v25 = v24;
    if ( v24 )
    {
      v26 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v24, &countHigh);
      LastError = v26;
      if ( v26 >= 0 )
      {
        wil::details::CloseHandle(v25);
        v28 = countLow[0];
        v29 = (__int64)countHigh << 31;
        if ( a4 )
          *a4 = 1;
        *retrieved = v29 | v28;
        goto LABEL_30;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0xD6u, "wil", v26);
      wil::details::CloseHandle(v25);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, 0xD4u, "wil");
    }
    v6 = LastError;
    goto LABEL_30;
  }
  if ( GetLastError() != 2 )
    v6 = wil::details::in1diag3::Return_GetLastError(retaddr, 0xC8u, "wil");
LABEL_30:
  if ( v14 )
    wil::details::CloseHandle(v14);
  return v6;
}
