/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180013F20
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x180013C14 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180054620 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x180054D30 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180055F44 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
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
  int v26; // edx
  __int64 v27; // rcx
  WCHAR *v28; // rax
  __int64 v29; // rsi
  __int64 v30; // rdx
  char *v31; // r8
  WCHAR v32; // cx
  wil::details *v33; // rax
  const char *v34; // r9
  wil::details *v35; // rdi
  int v36; // esi
  int v37; // eax
  void *v38; // rdx
  void *v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // [rsp+20h] [rbp-258h] BYREF
  int v43[3]; // [rsp+24h] [rbp-254h] BYREF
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
  v43[0] = 0;
  v42 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v17, v43);
  v23 = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xCE,
      (__int64)"wil",
      (const char *)(unsigned int)ValueFromSemaphore);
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
  v26 = -2147024809;
  if ( v24 )
  {
    v26 = 0;
    v27 = 260 - v24;
  }
  else
  {
    v27 = 0LL;
  }
  if ( v26 >= 0 )
  {
    v28 = &Name[v27];
    v29 = 260 - v27;
    if ( 260 == v27 )
      goto LABEL_40;
    v30 = 2147483646LL;
    v31 = (char *)((char *)L"h" - (char *)v28);
    while ( v30 )
    {
      v32 = *(WCHAR *)((char *)v28 + (_QWORD)v31);
      if ( !v32 )
        break;
      *v28 = v32;
      --v30;
      ++v28;
      if ( !--v29 )
        goto LABEL_40;
    }
    if ( !v29 )
LABEL_40:
      --v28;
    *v28 = 0;
  }
  v33 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v35 = v33;
  if ( !v33 )
  {
    v36 = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD4, (unsigned int)"wil", v34);
LABEL_46:
    LastError = v36;
    goto LABEL_21;
  }
  v37 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v33, &v42);
  v36 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xD6,
      (__int64)"wil",
      (const char *)(unsigned int)v37);
    wil::details::CloseHandle(v35, v39);
    goto LABEL_46;
  }
  wil::details::CloseHandle(v35, v38);
  v40 = v43[0];
  v41 = (__int64)v42 << 31;
  if ( a4 )
    *a4 = 1;
  *a3 = v41 | v40;
LABEL_21:
  if ( v18 )
    wil::details::CloseHandle(v18, v19);
  return LastError;
}
