/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x1800478DC
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x180047658 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180011A28 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180014278 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004E3D8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x18007EA38 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        size_t *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  wil::details *v6; // rax
  wil::details *v7; // rdi
  void *v8; // rdx
  const char *v9; // r9
  unsigned int LastError; // esi
  __int64 v12; // rdx
  int ValueFromSemaphore; // eax
  wil::details *v14; // rax
  wil::details *v15; // rbx
  int v16; // eax
  void *v17; // rdx
  void *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // [rsp+20h] [rbp-E0h] BYREF
  int v22[3]; // [rsp+24h] [rbp-DCh] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  if ( a4 )
    *a4 = 0;
  *a3 = 0LL;
  StringCchCopyW((unsigned __int16 *)Name, 0x104uLL, a1);
  StringCchCatW((unsigned __int16 *)Name, 260LL, (size_t *)L"_p0");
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
    v12 = 201LL;
    goto LABEL_11;
  }
  v22[0] = 0;
  v21 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v6, v22);
  LastError = ValueFromSemaphore;
  if ( ValueFromSemaphore >= 0 )
  {
    StringCchCatW((unsigned __int16 *)Name, 260LL, (size_t *)L"h");
    v14 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
    v15 = v14;
    if ( !v14 )
    {
      v12 = 213LL;
LABEL_11:
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v12, (unsigned int)"wil", v9);
      goto LABEL_6;
    }
    v16 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v14, &v21);
    LastError = v16;
    if ( v16 >= 0 )
    {
      wil::details::CloseHandle(v15, v17);
      v19 = v22[0];
      v20 = (__int64)v21 << 31;
      if ( a4 )
        *a4 = 1;
      *a3 = v20 | v19;
      goto LABEL_5;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD7, (__int64)"wil", (const char *)(unsigned int)v16);
    wil::details::CloseHandle(v15, v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF,
      (__int64)"wil",
      (const char *)(unsigned int)ValueFromSemaphore);
  }
LABEL_6:
  if ( v7 )
    wil::details::CloseHandle(v7, v8);
  return LastError;
}
