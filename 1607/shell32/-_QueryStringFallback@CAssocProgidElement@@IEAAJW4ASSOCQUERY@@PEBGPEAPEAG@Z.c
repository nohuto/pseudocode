/*
 * XREFs of ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D442C
 * Callers:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180011520 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D4240 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$_QueryKeyValAny@V_lambda_957ee986c2cad831189149840a71b26f_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_957ee986c2cad831189149840a71b26f_@@@Z @ 0x1800D36B0 (--$_QueryKeyValAny@V_lambda_957ee986c2cad831189149840a71b26f_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D6BE0 (-QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsUrlProtocol@@YAHPEBG@Z @ 0x1802ACD10 (-IsUrlProtocol@@YAHPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_QueryStringFallback(__int64 a1, __int64 a2, __int64 a3, PCWSTR *a4)
{
  unsigned int v6; // edi
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // rdx
  int v10; // edx
  __int64 v11; // rdx
  int v12; // eax
  const unsigned __int16 *v13; // r8
  const WCHAR *v14; // rdx
  const WCHAR *v17; // r8
  unsigned __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  unsigned __int64 v21; // rax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-168h]
  PCWSTR *v23[2]; // [rsp+40h] [rbp-148h] BYREF
  WCHAR sz[128]; // [rsp+50h] [rbp-138h] BYREF

  *a4 = 0LL;
  v6 = -2147024894;
  if ( (int)a2 < 0 && *(_QWORD *)(a1 + 208) )
  {
    v23[0] = (PCWSTR *)a1;
    v23[1] = a4;
    return (unsigned int)CAssocElement::_QueryKeyValAny<_lambda_957ee986c2cad831189149840a71b26f_>(
                           a1,
                           a2,
                           a3,
                           (__int64)a4,
                           a2,
                           a3,
                           v23);
  }
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    v8 = a2 - 458753;
    if ( !v8 )
    {
      if ( CompareStringOrdinal((LPCWCH)(a1 + 224), -1, L"Undecided", -1, 1) == 2 )
        return v6;
      return (unsigned int)CAssocShellElement::QueryString(a1 + 8, 33619975LL, L"open", a4);
    }
    v9 = (unsigned int)(v8 - 3);
    if ( !(_DWORD)v9 )
    {
      v17 = (const WCHAR *)(a1 + 224);
      if ( !*(_WORD *)(a1 + 224) )
        return v6;
      v18 = -1LL;
      do
        ++v18;
      while ( v17[v18] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v7, v9, v17, v18, bIgnoreCase, (char **)a4);
    }
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = (unsigned int)(v10 - 1048571);
      if ( (_DWORD)v11 )
      {
        if ( (_DWORD)v11 == 32112668 )
        {
          v12 = *(_DWORD *)(a1 + 220);
          if ( (v12 & 8) != 0 )
            return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v7, v11, L"file:", 5uLL, bIgnoreCase, (char **)a4);
          if ( (v12 & 4) != 0 && !*(_BYTE *)(a1 + 744)
            || (v12 & 2) == 0 && (v19 = IsUrlProtocol(*(LPCWSTR *)(a1 + 48))) != 0 )
          {
            StringCchPrintfW(sz, 0x80uLL, L"%s:", *(_QWORD *)(a1 + 48));
            CharLowerW(sz);
            v21 = -1LL;
            do
              ++v21;
            while ( sz[v21] );
            return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(
                                   (__int64)sz,
                                   v20,
                                   sz,
                                   v21,
                                   bIgnoreCase,
                                   (char **)a4);
          }
        }
        return v6;
      }
      v13 = 0LL;
      v14 = 0LL;
    }
    else
    {
      v13 = L"AppUserModelID";
      v14 = L"Application";
    }
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, const WCHAR *, const unsigned __int16 *))(*(_QWORD *)v7 + 32LL))(
                           v7,
                           v14,
                           v13);
  }
  return v6;
}
