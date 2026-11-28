/*
 * XREFs of ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180560600
 * Callers:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800AA470 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800E1028 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     StrToIntExW_0 @ 0x18016823C (StrToIntExW_0.c)
 */

__int64 __fastcall _InitPropVariantFromParsedUI1String(unsigned __int16 *a1, struct tagPROPVARIANT *a2)
{
  int v3; // ebx
  unsigned __int64 v4; // r9
  void *v5; // rcx
  const WCHAR *v6; // rax
  LONG i; // ebp
  PWSTR v8; // rax
  const WCHAR *v9; // r14
  __int64 v10; // r15
  int piRet; // [rsp+60h] [rbp+8h] BYREF
  PCWSTR pszFirst; // [rsp+70h] [rbp+18h] BYREF

  *(_QWORD *)&a2->vt = 0LL;
  a2->hVal.QuadPart = 0LL;
  v3 = -2147024809;
  a2->bstrblobVal.pData = 0LL;
  if ( *a1 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a1[v4] );
    v3 = _AllocStringWorker<CTLocalAllocPolicy>(a1, (__int64)a2, a1, v4, 2LL, (void **)&pszFirst);
    if ( v3 >= 0 )
    {
      v6 = pszFirst;
      for ( i = 1; v6; v6 = v8 + 2 )
      {
        v8 = StrStrW(v6, L"; ");
        if ( !v8 )
          break;
        ++i;
        *v8 = 0;
      }
      v3 = CTCoAllocPolicy::Alloc(v5, 1, i, (void **)&a2->bstrblobVal.pData);
      if ( v3 < 0 )
        goto LABEL_19;
      v9 = pszFirst;
      a2->lVal = i;
      a2->vt = 4113;
      if ( v9 )
      {
        v10 = 0LL;
        while ( *v9 && v10 < i )
        {
          if ( !StrToIntExW_0(v9, 0, &piRet) || (piRet & 0xFFFFFF00) != 0 )
          {
            v3 = -2147024883;
            break;
          }
          a2->bstrblobVal.pData[v10++] = piRet;
          v9 += lstrlenW(v9) + 1;
          if ( !v9 )
            break;
        }
      }
      if ( v3 < 0 )
LABEL_19:
        PropVariantClear(a2);
      LocalFree((HLOCAL)pszFirst);
    }
  }
  return (unsigned int)v3;
}
