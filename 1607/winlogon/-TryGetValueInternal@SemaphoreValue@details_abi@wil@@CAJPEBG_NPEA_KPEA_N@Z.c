/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x14005A048
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x140059FC4 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140025260 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140039018 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x14004C348 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x14004D688 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x14005983C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14005985C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        size_t *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  wil::details *v5; // rax
  wil::details *v6; // rdi
  void *v7; // rdx
  const char *v8; // r9
  __int64 v9; // rdx
  unsigned int LastError; // esi
  int ValueFromSemaphore; // eax
  __int64 v12; // r8
  wil::details *v13; // rax
  wil::details *v14; // rbx
  int v15; // eax
  void *v16; // rdx
  __int64 v17; // r8
  void *v18; // rdx
  int v20; // [rsp+20h] [rbp-E0h] BYREF
  int v21[3]; // [rsp+24h] [rbp-DCh] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  *a3 = 0LL;
  StringCchCopyW((unsigned __int16 *)Name, 0x104uLL, a1);
  StringCchCatW((unsigned __int16 *)Name, 260LL, (size_t *)L"_p0");
  v5 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v6 = v5;
  if ( v5 )
  {
    v21[0] = 0;
    v20 = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v5, v21);
    LastError = ValueFromSemaphore;
    if ( ValueFromSemaphore < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0xCF, v12, (const char *)(unsigned int)ValueFromSemaphore);
      goto LABEL_13;
    }
    StringCchCatW((unsigned __int16 *)Name, 260LL, (size_t *)L"h");
    v13 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
    v14 = v13;
    if ( !v13 )
    {
      v9 = 213LL;
      goto LABEL_4;
    }
    v15 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v13, &v20);
    LastError = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD7, v17, (const char *)(unsigned int)v15);
      wil::details::CloseHandle(v14, v18);
      goto LABEL_13;
    }
    wil::details::CloseHandle(v14, v16);
    *a3 = ((__int64)v20 << 31) | v21[0];
  }
  else if ( GetLastError() != 2 )
  {
    v9 = 201LL;
LABEL_4:
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v9, (__int64)"wil", v8);
    goto LABEL_13;
  }
  LastError = 0;
LABEL_13:
  if ( v6 )
    wil::details::CloseHandle(v6, v7);
  return LastError;
}
