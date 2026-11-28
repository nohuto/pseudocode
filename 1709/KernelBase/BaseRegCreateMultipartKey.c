/*
 * XREFs of BaseRegCreateMultipartKey @ 0x180062438
 * Callers:
 *     LocalBaseRegCreateKey @ 0x18003BCE0 (LocalBaseRegCreateKey.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x18003CFA0 (Wow64NtCreateKey.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180085E88 (IsTermsrvDeleteKeyPresent.c)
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
  int v27; // r9d
  _DWORD *v28; // rdi
  int v29; // ebx
  ULONG v30; // eax
  __int64 v32; // rax
  ACCESS_MASK v33; // edx
  int v34; // eax
  __int64 v35; // [rsp+28h] [rbp-69h]
  int v36; // [rsp+30h] [rbp-61h]
  __int64 v37; // [rsp+38h] [rbp-59h]
  __int64 v38; // [rsp+40h] [rbp-51h]
  HANDLE v39; // [rsp+48h] [rbp-49h] BYREF
  _WORD v40[4]; // [rsp+50h] [rbp-41h] BYREF
  wchar_t *v41; // [rsp+58h] [rbp-39h]
  __int128 v42; // [rsp+60h] [rbp-31h] BYREF
  _WORD *v43; // [rsp+70h] [rbp-21h]
  int v44; // [rsp+78h] [rbp-19h]
  __int64 v45; // [rsp+80h] [rbp-11h]
  __int64 v46; // [rsp+88h] [rbp-9h]
  ULONG v47; // [rsp+E0h] [rbp+4Fh] BYREF
  PUNICODE_STRING v48; // [rsp+E8h] [rbp+57h]
  ULONG v49; // [rsp+F0h] [rbp+5Fh]

  v49 = a4;
  v48 = a3;
  v10 = *(wchar_t **)(a2 + 8);
  v47 = 2;
  v12 = 0LL;
  v39 = 0LL;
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
    v41 = v10;
    if ( v17 != i - 1 )
    {
      v19 = wcschr(v10, 0x5Cu) - v10;
LABEL_8:
      v20 = 2 * v19;
      v40[0] = v20;
      goto LABEL_9;
    }
    v32 = -1LL;
    do
      ++v32;
    while ( v10[v32] );
    if ( (unsigned __int64)(2 * v32) < 0xFFFF )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( v10[v19] );
      goto LABEL_8;
    }
    v20 = -1;
    v40[0] = -1;
LABEL_9:
    v40[1] = v20;
    v21 = v12;
    v44 = a9;
    v43 = v40;
    *((_QWORD *)&v42 + 1) = a1;
    LODWORD(v42) = 48;
    v45 = a6 ? *(_QWORD *)(a6 + 8) : 0LL;
    v22 = a10;
    v23 = a5;
    v46 = 0LL;
    if ( a10 )
    {
      if ( v17 != v18 )
        v23 = a5 & 0x300 | 0x2000000;
      v24 = Wow64NtCreateKey(&v39, v23, &v42, v16, v48, v49, a10, &v47);
    }
    else
    {
      if ( v17 != v18 )
        v23 = a5 & 0x300 | 0x2000000;
      v24 = Wow64NtCreateKey(&v39, v23, &v42, v16, v48, v49, 0LL, &v47);
    }
    v28 = a8;
    v29 = v24;
    v30 = v47;
    if ( v29 >= 0 && a8 )
      *a8 = v47;
    if ( (g_RegKrnGlobalState & 1) != 0 )
    {
      v26 = 3221225506LL;
      if ( v29 == -1073741790 )
      {
        v33 = a5 & 0x1000300 | 0x2000000;
        if ( v22 )
          v34 = Wow64NtCreateKey(&v39, v33, &v42, v27, v48, v49, v22, &v47);
        else
          v34 = Wow64NtCreateKey(&v39, v33, &v42, v27, v48, v49, 0LL, &v47);
        v29 = v34;
        if ( v34 < 0 )
          v29 = -1073741790;
        v30 = v47;
        if ( v28 )
          *v28 = v47;
      }
    }
    v12 = v39;
    if ( v29 >= 0 && v30 == 1 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v26, v25) )
    {
      LODWORD(v35) = v49;
      TermsrvCreateRegEntry(v12, &v42, 0LL, v48, v35, v36, v37, v38);
    }
    a1 = v12;
    if ( v21 )
      NtClose(v21);
    if ( v29 < 0 )
      return (unsigned int)v29;
    v10 = wcschr(v10, 0x5Cu) + 1;
LABEL_25:
    if ( ++v17 >= i )
      goto LABEL_26;
  }
}
