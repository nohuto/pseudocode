/*
 * XREFs of BaseRegCreateMultipartKey @ 0x180060D84
 * Callers:
 *     LocalBaseRegCreateKey @ 0x18003E190 (LocalBaseRegCreateKey.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x18003DD0C (Wow64NtCreateKey.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800885BC (IsTermsrvDeleteKeyPresent.c)
 */

__int64 __fastcall BaseRegCreateMultipartKey(
        HANDLE a1,
        __int64 a2,
        _UNICODE_STRING *a3,
        ULONG a4,
        ACCESS_MASK a5,
        __int64 a6,
        _QWORD *a7,
        _DWORD *a8,
        int a9,
        void *a10)
{
  wchar_t *v10; // rsi
  HANDLE v12; // r14
  const wchar_t *v13; // rcx
  unsigned int i; // r13d
  wchar_t *v15; // rax
  int v16; // r9d
  int v17; // r15d
  unsigned int v18; // ebx
  __int64 v19; // rax
  __int16 v20; // ax
  void *v21; // r12
  void *v22; // r14
  ACCESS_MASK v23; // edx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // r9d
  _DWORD *v29; // rdi
  int v30; // ebx
  ULONG v31; // eax
  __int64 v33; // rax
  ACCESS_MASK v34; // edx
  int v35; // eax
  HANDLE v36; // [rsp+48h] [rbp-49h] BYREF
  _WORD v37[4]; // [rsp+50h] [rbp-41h] BYREF
  wchar_t *v38; // [rsp+58h] [rbp-39h]
  __int128 v39; // [rsp+60h] [rbp-31h] BYREF
  _WORD *v40; // [rsp+70h] [rbp-21h]
  int v41; // [rsp+78h] [rbp-19h]
  __int64 v42; // [rsp+80h] [rbp-11h]
  __int64 v43; // [rsp+88h] [rbp-9h]
  ULONG v44; // [rsp+E0h] [rbp+4Fh] BYREF
  PUNICODE_STRING v45; // [rsp+E8h] [rbp+57h]
  ULONG v46; // [rsp+F0h] [rbp+5Fh]

  v46 = a4;
  v45 = a3;
  v10 = *(wchar_t **)(a2 + 8);
  v44 = 2;
  v12 = 0LL;
  v36 = 0LL;
  v13 = v10;
  for ( i = 1; ; ++i )
  {
    v15 = wcschr(v13, 0x5Cu);
    if ( !v15 )
      break;
    v13 = v15 + 1;
  }
  v17 = 0;
  if ( !i )
  {
LABEL_26:
    *a7 = a1;
    return 0LL;
  }
  while ( 1 )
  {
    if ( *v10 == 92 && v17 != i - 1 )
    {
      ++v10;
      goto LABEL_25;
    }
    v18 = i - 1;
    v38 = v10;
    if ( v17 != i - 1 )
    {
      v19 = wcschr(v10, 0x5Cu) - v10;
LABEL_8:
      v20 = 2 * v19;
      v37[0] = v20;
      goto LABEL_9;
    }
    v33 = -1LL;
    do
      ++v33;
    while ( v10[v33] );
    if ( (unsigned __int64)(2 * v33) < 0xFFFF )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( v10[v19] );
      goto LABEL_8;
    }
    v20 = -1;
    v37[0] = -1;
LABEL_9:
    v37[1] = v20;
    v21 = v12;
    v41 = a9;
    v40 = v37;
    *((_QWORD *)&v39 + 1) = a1;
    LODWORD(v39) = 48;
    v42 = a6 ? *(_QWORD *)(a6 + 8) : 0LL;
    v22 = a10;
    v23 = a5;
    v43 = 0LL;
    if ( a10 )
    {
      if ( v17 != v18 )
        v23 = a5 & 0x300 | 0x2000000;
      v24 = Wow64NtCreateKey(&v36, v23, &v39, v16, v45, v46, a10, &v44);
    }
    else
    {
      if ( v17 != v18 )
        v23 = a5 & 0x300 | 0x2000000;
      v24 = Wow64NtCreateKey(&v36, v23, &v39, v16, v45, v46, 0LL, &v44);
    }
    v29 = a8;
    v30 = v24;
    v31 = v44;
    if ( v30 >= 0 && a8 )
      *a8 = v44;
    if ( (g_RegKrnGlobalState & 1) != 0 )
    {
      v26 = 3221225506LL;
      if ( v30 == -1073741790 )
      {
        v34 = a5 & 0x1000300 | 0x2000000;
        if ( v22 )
          v35 = Wow64NtCreateKey(&v36, v34, &v39, v28, v45, v46, v22, &v44);
        else
          v35 = Wow64NtCreateKey(&v36, v34, &v39, v28, v45, v46, 0LL, &v44);
        v30 = v35;
        if ( v35 < 0 )
          v30 = -1073741790;
        v31 = v44;
        if ( v29 )
          *v29 = v44;
      }
    }
    v12 = v36;
    if ( v30 >= 0 && v31 == 1 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v26, v25, v27) )
      TermsrvCreateRegEntry(v12, &v39, 0LL, v45, v46);
    a1 = v12;
    if ( v21 )
      NtClose(v21);
    if ( v30 < 0 )
      return (unsigned int)v30;
    v10 = wcschr(v10, 0x5Cu) + 1;
LABEL_25:
    if ( ++v17 >= i )
      goto LABEL_26;
  }
}
