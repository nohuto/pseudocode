/*
 * XREFs of BaseRegCreateMultipartKey @ 0x18005FC64
 * Callers:
 *     BaseRegCreateKeyInternal @ 0x1800CC1F8 (BaseRegCreateKeyInternal.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x18002ABF8 (Wow64NtCreateKey.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007CBA4 (IsTermsrvDeleteKeyPresent.c)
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
  int v25; // r9d
  _DWORD *v26; // rdi
  int v27; // ebx
  ULONG v28; // eax
  __int64 v30; // rax
  ACCESS_MASK v31; // edx
  int v32; // eax
  HANDLE v33; // [rsp+48h] [rbp-49h] BYREF
  _WORD v34[4]; // [rsp+50h] [rbp-41h] BYREF
  wchar_t *v35; // [rsp+58h] [rbp-39h]
  __int128 v36; // [rsp+60h] [rbp-31h] BYREF
  _WORD *v37; // [rsp+70h] [rbp-21h]
  int v38; // [rsp+78h] [rbp-19h]
  __int64 v39; // [rsp+80h] [rbp-11h]
  __int64 v40; // [rsp+88h] [rbp-9h]
  ULONG v41; // [rsp+E0h] [rbp+4Fh] BYREF
  PUNICODE_STRING v42; // [rsp+E8h] [rbp+57h]
  ULONG v43; // [rsp+F0h] [rbp+5Fh]

  v43 = a4;
  v42 = a3;
  v10 = *(wchar_t **)(a2 + 8);
  v41 = 2;
  v12 = 0LL;
  v33 = 0LL;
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
    v35 = v10;
    if ( v17 != i - 1 )
    {
      v19 = wcschr(v10, 0x5Cu) - v10;
LABEL_8:
      v20 = 2 * v19;
      v34[0] = v20;
      goto LABEL_9;
    }
    v30 = -1LL;
    do
      ++v30;
    while ( v10[v30] );
    if ( (unsigned __int64)(2 * v30) < 0xFFFF )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( v10[v19] );
      goto LABEL_8;
    }
    v20 = -1;
    v34[0] = -1;
LABEL_9:
    v34[1] = v20;
    v21 = v12;
    v38 = a9;
    v37 = v34;
    *((_QWORD *)&v36 + 1) = a1;
    LODWORD(v36) = 48;
    v39 = a6 ? *(_QWORD *)(a6 + 8) : 0LL;
    v22 = a10;
    v23 = a5;
    v40 = 0LL;
    if ( a10 )
    {
      if ( v17 != v18 )
        v23 = a5 & 0x300 | 0x2000000;
      v24 = Wow64NtCreateKey(&v33, v23, &v36, v16, v42, v43, a10, &v41);
    }
    else
    {
      if ( v17 != v18 )
        v23 = a5 & 0x300 | 0x2000000;
      v24 = Wow64NtCreateKey(&v33, v23, &v36, v16, v42, v43, 0LL, &v41);
    }
    v26 = a8;
    v27 = v24;
    v28 = v41;
    if ( v27 >= 0 && a8 )
      *a8 = v41;
    if ( (g_RegKrnGlobalState & 1) != 0 && v27 == -1073741790 )
    {
      v31 = a5 & 0x1000300 | 0x2000000;
      if ( v22 )
        v32 = Wow64NtCreateKey(&v33, v31, &v36, v25, v42, v43, v22, &v41);
      else
        v32 = Wow64NtCreateKey(&v33, v31, &v36, v25, v42, v43, 0LL, &v41);
      v27 = v32;
      if ( v32 < 0 )
        v27 = -1073741790;
      v28 = v41;
      if ( v26 )
        *v26 = v41;
    }
    v12 = v33;
    if ( v27 >= 0 && v28 == 1 && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
      TermsrvCreateRegEntry(v12, &v36, 0LL, v42, v43);
    a1 = v12;
    if ( v21 )
      NtClose(v21);
    if ( v27 < 0 )
      return (unsigned int)v27;
    v10 = wcschr(v10, 0x5Cu) + 1;
LABEL_25:
    if ( ++v17 >= i )
      goto LABEL_26;
  }
}
