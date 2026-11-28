/*
 * XREFs of ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18012376C
 * Callers:
 *     InitPropVariantFromStringEx @ 0x180123EA0 (InitPropVariantFromStringEx.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _InitPropVariantFromParsedString(WCHAR *a1, struct tagPROPVARIANT *a2)
{
  WCHAR *v2; // rdi
  unsigned __int64 v5; // rcx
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
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rbp
  unsigned __int64 j; // rsi
  unsigned __int64 v20; // r9
  __int64 v21; // [rsp+20h] [rbp-278h]
  LPVOID pv[2]; // [rsp+30h] [rbp-268h] BYREF
  char pszStart[528]; // [rsp+40h] [rbp-258h] BYREF

  v2 = (WCHAR *)pszStart;
  *(_QWORD *)&a2->vt = 0LL;
  a2->hVal.QuadPart = 0LL;
  a2->bstrblobVal.pData = 0LL;
  pv[0] = pszStart;
  v5 = lstrlenW(a1);
  if ( v5 >= 0x104 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( a1[v20] );
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v5, 260LL, a1, v20, v21, (char **)pv);
    v2 = (WCHAR *)pv[0];
  }
  else
  {
    v6 = StringCchCopyW(pszStart, 260LL, (char *)a1);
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
      pv[0] = 0LL;
      if ( is_mul_ok(v11, 8uLL) )
      {
        v7 = CTCoAllocPolicy::Alloc((void *)v11, 1, 8LL * v11, pv);
        if ( v7 >= 0 )
        {
          v12 = (BYTE *)pv[0];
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
              v7 = _AllocStringWorker<CTCoAllocPolicy>(
                     (__int64)&v12[8 * v14],
                     0LL,
                     v13,
                     v16,
                     v21,
                     (char **)&v12[8 * v14]);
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
            v17 = v14;
            for ( j = 0LL; j < v17; ++j )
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
  if ( v2 && v2 != (WCHAR *)pszStart )
    CoTaskMemFree(v2);
  return (unsigned int)v7;
}
