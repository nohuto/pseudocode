/*
 * XREFs of ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x180106210
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x180106550 (-_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180106C60 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CSidResolver::ResolveStringSid(
        CSidResolver *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  unsigned __int64 v9; // rbx
  const WCHAR *v10; // rdx
  int Error; // esi
  char *v12; // rdi
  void *v13; // rcx
  void *v14; // rcx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r15
  wchar_t *v17; // rax
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rbp
  wchar_t *v20; // rax
  unsigned __int64 v21; // rsi
  char *v22; // rax
  char *v23; // r9
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rax
  char *v26; // rdi
  _WORD *v27; // rdx
  int v28; // r10d
  __int64 v29; // r8
  __int16 v30; // cx
  unsigned __int64 v31; // rsi
  int v33; // eax
  __int64 v34; // rdx
  const WCHAR *v35; // r8
  unsigned __int64 v36; // r9
  unsigned __int16 **v37; // [rsp+20h] [rbp-88h]
  int v38; // [rsp+40h] [rbp-68h]
  PSID Sid; // [rsp+48h] [rbp-60h] BYREF

  *a5 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor((__int64)this, &ResolveUserNames_ResolveStringSid_Start);
  v9 = -1LL;
  if ( (a4 & 0x20000000) == 0 )
    goto LABEL_61;
  *a5 = 0LL;
  a4 &= ~0x20000000u;
  v10 = (const WCHAR *)*((_QWORD *)this + 7);
  Error = -2147319765;
  if ( v10 )
  {
    if ( *((_QWORD *)this + 8) )
    {
      if ( *((_QWORD *)this + 10) )
      {
        v33 = *((_DWORD *)this + 18);
        if ( v33 )
        {
          if ( (v33 & 0xEFFFFFF8) == 0
            && !StrCmpICW(a2, v10)
            && !StrCmpICW(a3, *((LPCWSTR *)this + 8))
            && a4 == *((_DWORD *)this + 18) )
          {
            v35 = (const WCHAR *)*((_QWORD *)this + 10);
            v36 = -1LL;
            do
              ++v36;
            while ( v35[v36] );
            Error = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, v34, v35, v36, (__int64)v37, (char **)a5);
          }
        }
      }
    }
  }
  if ( Error == -2147319765 )
  {
LABEL_61:
    if ( ConvertStringSidToSidW(a3, &Sid) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v38 = CSidResolver::_ResolveSingleSid((CSidResolver *)((char *)this - 8), a2, Sid, a4, a5);
      Error = v38;
      if ( v38 < 0 )
      {
LABEL_37:
        LocalFree(Sid);
        goto LABEL_38;
      }
      v12 = (char *)*a5;
      CoTaskMemFree(*((LPVOID *)this + 7));
      v13 = (void *)*((_QWORD *)this + 8);
      *((_QWORD *)this + 7) = 0LL;
      CoTaskMemFree(v13);
      v14 = (void *)*((_QWORD *)this + 10);
      *((_QWORD *)this + 8) = 0LL;
      *((_DWORD *)this + 18) = 0;
      CoTaskMemFree(v14);
      *((_QWORD *)this + 10) = 0LL;
      v15 = -1LL;
      do
        ++v15;
      while ( a2[v15] );
      *((_QWORD *)this + 7) = 0LL;
      v16 = v15 + 1;
      if ( v15 + 1 < v15 )
        goto LABEL_36;
      *((_QWORD *)this + 7) = 0LL;
      if ( !is_mul_ok(v16, 2uLL) )
        goto LABEL_36;
      v17 = (wchar_t *)CoTaskMemAlloc(2 * v16);
      *((_QWORD *)this + 7) = v17;
      if ( !v17 )
        goto LABEL_36;
      StringCchCopyNExW(v17, v15 + 1, a2, v15, 0LL, 0LL, 0x300u);
      v18 = -1LL;
      do
        ++v18;
      while ( a3[v18] );
      v19 = v18 + 1;
      *((_QWORD *)this + 8) = 0LL;
      if ( v18 + 1 < v18 )
        goto LABEL_36;
      *((_QWORD *)this + 8) = 0LL;
      if ( !is_mul_ok(v19, 2uLL) )
        goto LABEL_36;
      v20 = (wchar_t *)CoTaskMemAlloc(2 * v19);
      *((_QWORD *)this + 8) = v20;
      if ( !v20 )
        goto LABEL_36;
      StringCchCopyNExW(v20, v18 + 1, a3, v18, 0LL, 0LL, 0x300u);
      do
        ++v9;
      while ( *(_WORD *)&v12[2 * v9] );
      v21 = v9 + 1;
      *((_QWORD *)this + 10) = 0LL;
      if ( v9 + 1 < v9
        || (*((_QWORD *)this + 10) = 0LL, !is_mul_ok(v21, 2uLL))
        || (v22 = (char *)CoTaskMemAlloc(2 * v21), *((_QWORD *)this + 10) = v22, (v23 = v22) == 0LL) )
      {
LABEL_36:
        Error = v38;
        goto LABEL_37;
      }
      if ( v21 > 0x7FFFFFFF )
      {
        if ( v9 != -1LL )
LABEL_58:
          *(_WORD *)v22 = 0;
      }
      else
      {
        if ( v9 < 0x7FFFFFFF )
        {
          if ( !v12 )
          {
            v12 = (char *)&pszPath;
            v9 = 0LL;
          }
          if ( v21 )
          {
            v24 = v9 - v21;
            v25 = v21;
            v26 = (char *)(v12 - v23);
            v27 = v23;
            v28 = 0;
            v29 = 0LL;
            while ( v24 + v25 )
            {
              v30 = *(_WORD *)((char *)v27 + (_QWORD)v26);
              if ( !v30 )
                break;
              *v27 = v30;
              ++v29;
              ++v27;
              if ( !--v25 )
              {
                --v27;
                v28 = -2147024774;
                --v29;
                break;
              }
            }
            v31 = v21 - v29;
            *v27 = 0;
            if ( v28 >= 0 && v31 > 1 && 2 * v31 > 2 )
              memset_0(&v23[2 * v29 + 2], 0, 2 * v31 - 2);
          }
          goto LABEL_35;
        }
        if ( v9 != -1LL )
          goto LABEL_58;
      }
LABEL_35:
      *((_DWORD *)this + 18) = a4;
      goto LABEL_36;
    }
  }
LABEL_38:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor((__int64)this, &ResolveUserNames_ResolveStringSid_Stop);
  return (unsigned int)Error;
}
