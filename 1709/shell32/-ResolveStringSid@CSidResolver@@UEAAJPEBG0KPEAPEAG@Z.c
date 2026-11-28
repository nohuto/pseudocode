/*
 * XREFs of ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x1800A5060
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x1800A53A0 (-_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800A5A80 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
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
  __int64 v12; // rcx
  char *v13; // rdi
  void *v14; // rcx
  void *v15; // rcx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r15
  wchar_t *v18; // rax
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rbp
  wchar_t *v21; // rax
  unsigned __int64 v22; // rsi
  char *v23; // rax
  char *v24; // r9
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // rax
  char *v27; // rdi
  _WORD *v28; // rdx
  int v29; // r10d
  __int64 v30; // r8
  __int16 v31; // cx
  unsigned __int64 v32; // rsi
  int v34; // eax
  __int64 v35; // rdx
  const WCHAR *v36; // r8
  unsigned __int64 v37; // r9
  unsigned __int16 **v38; // [rsp+20h] [rbp-88h]
  int v39; // [rsp+40h] [rbp-68h]
  PSID Sid; // [rsp+48h] [rbp-60h] BYREF

  *a5 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McTemplateU0((__int64)this, (__int64)&ResolveUserNames_ResolveStringSid_Start);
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
        v34 = *((_DWORD *)this + 18);
        if ( v34 )
        {
          if ( (v34 & 0xEFFFFFF8) == 0
            && !StrCmpICW(a2, v10)
            && !StrCmpICW(a3, *((LPCWSTR *)this + 8))
            && a4 == *((_DWORD *)this + 18) )
          {
            v36 = (const WCHAR *)*((_QWORD *)this + 10);
            v37 = -1LL;
            do
              ++v37;
            while ( v36[v37] );
            Error = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, v35, v36, v37, (__int64)v38, (char **)a5);
          }
        }
      }
    }
  }
  if ( Error == -2147319765 )
  {
LABEL_61:
    if ( ConvertStringSidToSidW(a3, &Sid) || (Error = ResultFromKnownLastError(v12), Error >= 0) )
    {
      v39 = CSidResolver::_ResolveSingleSid((CSidResolver *)((char *)this - 8), a2, Sid, a4, a5);
      Error = v39;
      if ( v39 < 0 )
      {
LABEL_37:
        LocalFree(Sid);
        goto LABEL_38;
      }
      v13 = (char *)*a5;
      CoTaskMemFree(*((LPVOID *)this + 7));
      v14 = (void *)*((_QWORD *)this + 8);
      *((_QWORD *)this + 7) = 0LL;
      CoTaskMemFree(v14);
      v15 = (void *)*((_QWORD *)this + 10);
      *((_QWORD *)this + 8) = 0LL;
      *((_DWORD *)this + 18) = 0;
      CoTaskMemFree(v15);
      *((_QWORD *)this + 10) = 0LL;
      v16 = -1LL;
      do
        ++v16;
      while ( a2[v16] );
      *((_QWORD *)this + 7) = 0LL;
      v17 = v16 + 1;
      if ( v16 + 1 < v16 )
        goto LABEL_36;
      *((_QWORD *)this + 7) = 0LL;
      if ( !is_mul_ok(v17, 2uLL) )
        goto LABEL_36;
      v18 = (wchar_t *)CoTaskMemAlloc(2 * v17);
      *((_QWORD *)this + 7) = v18;
      if ( !v18 )
        goto LABEL_36;
      StringCchCopyNExW(v18, v16 + 1, a2, v16, 0LL, 0LL, 0x300u);
      v19 = -1LL;
      do
        ++v19;
      while ( a3[v19] );
      v20 = v19 + 1;
      *((_QWORD *)this + 8) = 0LL;
      if ( v19 + 1 < v19 )
        goto LABEL_36;
      *((_QWORD *)this + 8) = 0LL;
      if ( !is_mul_ok(v20, 2uLL) )
        goto LABEL_36;
      v21 = (wchar_t *)CoTaskMemAlloc(2 * v20);
      *((_QWORD *)this + 8) = v21;
      if ( !v21 )
        goto LABEL_36;
      StringCchCopyNExW(v21, v19 + 1, a3, v19, 0LL, 0LL, 0x300u);
      do
        ++v9;
      while ( *(_WORD *)&v13[2 * v9] );
      v22 = v9 + 1;
      *((_QWORD *)this + 10) = 0LL;
      if ( v9 + 1 < v9
        || (*((_QWORD *)this + 10) = 0LL, !is_mul_ok(v22, 2uLL))
        || (v23 = (char *)CoTaskMemAlloc(2 * v22), *((_QWORD *)this + 10) = v23, (v24 = v23) == 0LL) )
      {
LABEL_36:
        Error = v39;
        goto LABEL_37;
      }
      if ( v22 > 0x7FFFFFFF )
      {
        if ( v9 != -1LL )
LABEL_58:
          *(_WORD *)v23 = 0;
      }
      else
      {
        if ( v9 < 0x7FFFFFFF )
        {
          if ( !v13 )
          {
            v13 = (char *)&pszStart;
            v9 = 0LL;
          }
          if ( v22 )
          {
            v25 = v9 - v22;
            v26 = v22;
            v27 = (char *)(v13 - v24);
            v28 = v24;
            v29 = 0;
            v30 = 0LL;
            while ( v25 + v26 )
            {
              v31 = *(_WORD *)((char *)v28 + (_QWORD)v27);
              if ( !v31 )
                break;
              *v28 = v31;
              ++v30;
              ++v28;
              if ( !--v26 )
              {
                --v28;
                v29 = -2147024774;
                --v30;
                break;
              }
            }
            v32 = v22 - v30;
            *v28 = 0;
            if ( v29 >= 0 && v32 > 1 && 2 * v32 > 2 )
              memset_0(&v24[2 * v30 + 2], 0, 2 * v32 - 2);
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
    McTemplateU0((__int64)this, (__int64)&ResolveUserNames_ResolveStringSid_Stop);
  return (unsigned int)Error;
}
