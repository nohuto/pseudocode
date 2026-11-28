/*
 * XREFs of ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x1800F23F0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x1800F1EF0 (-_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800F2910 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     sub_1800F2BA0 @ 0x1800F2BA0 (sub_1800F2BA0.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CSidResolver::ResolveStringSid(
        CSidResolver *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  unsigned __int64 v9; // rdi
  const WCHAR *v10; // rdx
  int Error; // ebx
  char *v12; // rbp
  void *v13; // rcx
  void *v14; // rcx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r12
  unsigned __int16 *v17; // rax
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rsi
  unsigned __int16 *v20; // rax
  unsigned __int64 v21; // rbx
  _WORD *v22; // rax
  _WORD *v23; // rsi
  int v24; // eax
  unsigned __int64 v25; // rbx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  const WCHAR *v30; // r8
  unsigned __int64 v31; // r9
  unsigned __int16 **v32; // [rsp+20h] [rbp-88h]
  int v33; // [rsp+40h] [rbp-68h]
  __int64 v34; // [rsp+48h] [rbp-60h] BYREF
  PSID Sid; // [rsp+50h] [rbp-58h] BYREF

  *a5 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ResolveUserNames_ResolveStringSid_Start);
  v9 = -1LL;
  if ( (a4 & 0x20000000) == 0 )
    goto LABEL_56;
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
        v27 = *((_DWORD *)this + 18);
        if ( v27 )
        {
          if ( (v27 & 0xEFFFFFF8) == 0
            && !StrCmpICW(a2, v10)
            && !StrCmpICW(a3, *((LPCWSTR *)this + 8))
            && a4 == *((_DWORD *)this + 18) )
          {
            v30 = (const WCHAR *)*((_QWORD *)this + 10);
            v31 = -1LL;
            do
              ++v31;
            while ( v30[v31] );
            Error = _AllocStringWorker<CTCoAllocPolicy>(v29, v28, v30, v31, (__int64)v32, (char **)a5);
          }
        }
      }
    }
  }
  if ( Error == -2147319765 )
  {
LABEL_56:
    if ( ConvertStringSidToSidW(a3, &Sid) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v33 = CSidResolver::_ResolveSingleSid((CSidResolver *)((char *)this - 8), a2, Sid, a4, a5);
      Error = v33;
      if ( v33 < 0 )
      {
LABEL_32:
        LocalFree(Sid);
        goto LABEL_33;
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
        goto LABEL_31;
      *((_QWORD *)this + 7) = 0LL;
      if ( !is_mul_ok(v16, 2uLL) )
        goto LABEL_31;
      v17 = (unsigned __int16 *)CoTaskMemAlloc(2 * v16);
      *((_QWORD *)this + 7) = v17;
      if ( !v17 )
        goto LABEL_31;
      StringCchCopyNExW(v17, v15 + 1, a2, v15, 0LL, 0LL, 0x300u);
      v18 = -1LL;
      do
        ++v18;
      while ( a3[v18] );
      v19 = v18 + 1;
      *((_QWORD *)this + 8) = 0LL;
      if ( v18 + 1 < v18 )
        goto LABEL_31;
      *((_QWORD *)this + 8) = 0LL;
      if ( !is_mul_ok(v19, 2uLL) )
        goto LABEL_31;
      v20 = (unsigned __int16 *)CoTaskMemAlloc(2 * v19);
      *((_QWORD *)this + 8) = v20;
      if ( !v20 )
        goto LABEL_31;
      StringCchCopyNExW(v20, v18 + 1, a3, v18, 0LL, 0LL, 0x300u);
      do
        ++v9;
      while ( *(_WORD *)&v12[2 * v9] );
      v21 = v9 + 1;
      *((_QWORD *)this + 10) = 0LL;
      if ( v9 + 1 < v9
        || (*((_QWORD *)this + 10) = 0LL, !is_mul_ok(v21, 2uLL))
        || (v22 = CoTaskMemAlloc(2 * v21), *((_QWORD *)this + 10) = v22, (v23 = v22) == 0LL) )
      {
LABEL_31:
        Error = v33;
        goto LABEL_32;
      }
      if ( v21 > 0x7FFFFFFF )
      {
        if ( v9 != -1LL )
LABEL_53:
          *v22 = 0;
      }
      else
      {
        if ( v9 < 0x7FFFFFFF )
        {
          if ( !v12 )
          {
            v12 = (char *)&pvParam;
            v9 = 0LL;
          }
          if ( v21 )
          {
            v34 = 0LL;
            v24 = sub_1800F2BA0((_DWORD)v22, v21, (unsigned int)&v34, (_DWORD)v12, v9);
            v25 = v21 - v34;
            if ( v24 >= 0 && v25 > 1 && 2 * v25 > 2 )
              memset_0(&v23[v34 + 1], 0, 2 * v25 - 2);
          }
          goto LABEL_30;
        }
        if ( v9 != -1LL )
          goto LABEL_53;
      }
LABEL_30:
      *((_DWORD *)this + 18) = a4;
      goto LABEL_31;
    }
  }
LABEL_33:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ResolveUserNames_ResolveStringSid_Stop);
  return (unsigned int)Error;
}
