/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x1800A3D60
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x1800A390C (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180080AD0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x1800A46B4 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        const unsigned __int16 *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  wil::details *v6; // rax
  wil::details *v7; // rdi
  void *v8; // rdx
  const char *v9; // r9
  unsigned int LastError; // esi
  int ValueFromSemaphore; // eax
  wil::details *v13; // rax
  wil::details *v14; // rbx
  int v15; // eax
  void *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  void *v20; // rdx
  int v21; // [rsp+20h] [rbp-E0h] BYREF
  int v22[3]; // [rsp+24h] [rbp-DCh] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  if ( a4 )
    *a4 = 0;
  *a3 = 0LL;
  StringCchCopyW(Name, 0x104uLL, a1);
  StringCchCatW(Name, 0x104uLL, L"_p0");
  v6 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v7 = v6;
  if ( !v6 )
  {
    if ( GetLastError() == 2 )
    {
LABEL_5:
      LastError = 0;
      goto LABEL_6;
    }
    v19 = 201LL;
    goto LABEL_17;
  }
  v22[0] = 0;
  v21 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v6, v22);
  LastError = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF,
      (__int64)"wil",
      (const char *)(unsigned int)ValueFromSemaphore);
  }
  else
  {
    StringCchCatW(Name, 0x104uLL, L"h");
    v13 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
    v14 = v13;
    if ( !v13 )
    {
      v19 = 213LL;
LABEL_17:
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v19, (unsigned int)"wil", v9);
      goto LABEL_6;
    }
    v15 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v13, &v21);
    LastError = v15;
    if ( v15 >= 0 )
    {
      wil::details::CloseHandle(v14, v16);
      v17 = v22[0];
      v18 = (__int64)v21 << 31;
      if ( a4 )
        *a4 = 1;
      *a3 = v18 | v17;
      goto LABEL_5;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD7, (__int64)"wil", (const char *)(unsigned int)v15);
    wil::details::CloseHandle(v14, v20);
  }
LABEL_6:
  if ( v7 )
    wil::details::CloseHandle(v7, v8);
  return LastError;
}
