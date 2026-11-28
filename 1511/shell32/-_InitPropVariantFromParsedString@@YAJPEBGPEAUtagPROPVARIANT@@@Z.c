/*
 * XREFs of ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180032D68
 * Callers:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800AA470 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _InitPropVariantFromParsedString(const unsigned __int16 *a1, struct tagPROPVARIANT *a2)
{
  WCHAR *v2; // rdi
  int v5; // ecx
  int v6; // eax
  int v7; // ebx
  int v8; // esi
  const WCHAR *i; // rax
  PWSTR v10; // rax
  unsigned int v11; // r13d
  BYTE *v12; // r14
  WCHAR *v13; // rbp
  unsigned int v14; // esi
  PWSTR v15; // r15
  __int64 v16; // r9
  __int64 v18; // r9
  unsigned __int64 v19; // rbp
  unsigned __int64 j; // rsi
  LPVOID pv; // [rsp+30h] [rbp-268h] BYREF
  WCHAR pszStart[264]; // [rsp+40h] [rbp-258h] BYREF

  v2 = pszStart;
  *(_QWORD *)&a2->vt = 0LL;
  a2->hVal.QuadPart = 0LL;
  a2->bstrblobVal.pData = 0LL;
  pv = pszStart;
  v5 = lstrlenW(a1);
  if ( (unsigned __int64)v5 >= 0x104 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( a1[v18] );
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v5, 260, (_DWORD)a1, v18);
    v2 = (WCHAR *)pv;
  }
  else
  {
    v6 = StringCchCopyW(pszStart, 0x104uLL, a1);
  }
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = 0;
    for ( i = v2; i; i = v10 + 1 )
    {
      v10 = StrChrW(i, 0x3Bu);
      if ( !v10 )
        break;
      ++v8;
    }
    v11 = v8 + 1;
    if ( v8 != -1 )
    {
      pv = 0LL;
      if ( is_mul_ok(v11, 8uLL) )
      {
        v7 = CTCoAllocPolicy::Alloc((void *)v11, 1u, 8LL * v11, &pv);
        if ( v7 >= 0 )
        {
          v12 = (BYTE *)pv;
          v13 = v2;
          v14 = 0;
          do
          {
            if ( !v13 || v14 >= v11 )
              break;
            v15 = StrChrW(v13, 0x3Bu);
            if ( v15 )
              *v15++ = 0;
            StrTrimW(v13, L" ");
            if ( lstrlenW(v13) > 0 )
            {
              v16 = -1LL;
              do
                ++v16;
              while ( v13[v16] );
              v7 = _AllocStringWorker<CTCoAllocPolicy>((unsigned int)v12 + 8 * v14, 0, (_DWORD)v13, v16);
              if ( v7 >= 0 )
                ++v14;
            }
            v13 = v15;
          }
          while ( v7 >= 0 );
          if ( v7 >= 0 && v14 )
          {
            a2->lVal = v14;
            a2->vt = 4127;
            a2->bstrblobVal.pData = v12;
          }
          else
          {
            v19 = v14;
            for ( j = 0LL; j < v19; ++j )
              CoTaskMemFree(*(LPVOID *)&v12[8 * j]);
            CoTaskMemFree(v12);
          }
        }
      }
      else
      {
        v7 = -2147024362;
      }
    }
  }
  if ( v2 && v2 != pszStart )
    CoTaskMemFree(v2);
  return (unsigned int)v7;
}
