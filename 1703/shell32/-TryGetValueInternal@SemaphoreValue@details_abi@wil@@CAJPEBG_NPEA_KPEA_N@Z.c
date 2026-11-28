/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18006D550
 * Callers:
 *     ?GetShared@?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAVFeatureStateData@23@XZ @ 0x18006D39C (-GetShared@-$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAVFe.c)
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x1800A9FD0 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x18006F0F8 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800B5480 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180103C64 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801A1014 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
  HANDLE v17; // rax
  void *v18; // rdi
  const char *v19; // r9
  int ValueFromSemaphore; // eax
  int v22; // ebx
  __int64 v23; // rcx
  WCHAR *v24; // rax
  __int64 v25; // rax
  WCHAR *v26; // rcx
  __int64 v27; // rsi
  __int64 v28; // rdx
  char *v29; // r8
  WCHAR v30; // ax
  wil::details *v31; // rax
  const char *v32; // r9
  wil::details *v33; // rbx
  int v34; // eax
  int v35; // esi
  const char *v36; // r9
  __int64 v37; // rcx
  __int64 v38; // rax
  const char *v39; // r9
  void *v40; // rdx
  int v41; // [rsp+20h] [rbp-258h] BYREF
  int v42[3]; // [rsp+24h] [rbp-254h] BYREF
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
  v17 = OpenSemaphoreW(0x1F0003u, 0, Name);
  v18 = v17;
  if ( !v17 )
  {
    if ( GetLastError() != 2 )
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC8, (unsigned int)"wil", v19);
    goto LABEL_21;
  }
  v42[0] = 0;
  v41 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v17, v42);
  v22 = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xCE,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueFromSemaphore,
      v41);
    LastError = v22;
    goto LABEL_21;
  }
  v23 = 260LL;
  v24 = Name;
  while ( *v24 )
  {
    ++v24;
    if ( !--v23 )
      goto LABEL_36;
  }
  v25 = 260 - v23;
  v26 = &Name[260 - v23];
  v27 = 260 - v25;
  if ( 260 == v25 )
    goto LABEL_45;
  v28 = 2147483646LL;
  v29 = (char *)((char *)L"h" - (char *)v26);
  while ( v28 )
  {
    v30 = *(WCHAR *)((char *)v26 + (_QWORD)v29);
    if ( !v30 )
      break;
    *v26 = v30;
    --v28;
    ++v26;
    if ( !--v27 )
      goto LABEL_45;
  }
  if ( !v27 )
LABEL_45:
    --v26;
  *v26 = 0;
LABEL_36:
  v31 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v33 = v31;
  if ( !v31 )
  {
    v35 = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD4, (unsigned int)"wil", v32);
LABEL_48:
    LastError = v35;
    goto LABEL_21;
  }
  v34 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v31, &v41);
  v35 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xD6,
      (unsigned int)"wil",
      (const char *)(unsigned int)v34,
      v41);
    wil::details::CloseHandle(v33, v40);
    goto LABEL_48;
  }
  if ( !CloseHandle(v33) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x875,
      (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
      v36);
    __debugbreak();
  }
  v37 = v42[0];
  v38 = (__int64)v41 << 31;
  if ( a4 )
    *a4 = 1;
  *a3 = v38 | v37;
LABEL_21:
  if ( v18 && !CloseHandle(v18) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x875,
      (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
      v39);
    JUMPOUT(0x180137FCALL);
  }
  return LastError;
}
