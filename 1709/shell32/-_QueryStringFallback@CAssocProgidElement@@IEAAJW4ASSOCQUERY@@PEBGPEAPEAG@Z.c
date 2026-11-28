/*
 * XREFs of ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A3C40
 * Callers:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800139B0 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A3AF0 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x1800A4EF4 (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800A5A80 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     CAssocElement::_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___ @ 0x1801F48E0 (CAssocElement--_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___.c)
 *     ?IsUrlProtocol@@YAHPEBG@Z @ 0x1801F6990 (-IsUrlProtocol@@YAHPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_QueryStringFallback(__int64 a1, int a2, __int64 a3, char **a4)
{
  unsigned int v6; // ebp
  __int64 v7; // rcx
  int v8; // edx
  int v9; // edx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  wchar_t *v12; // rax
  int v14; // edx
  int v16; // edx
  int v17; // eax
  char *v18; // rax
  __int64 v19; // r8
  _WORD *v20; // rcx
  int v21; // edi
  __int64 v22; // rdx
  __int64 v23; // r10
  __int16 v24; // r11
  unsigned __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int64 v28; // rbx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-178h]
  _QWORD v30[2]; // [rsp+40h] [rbp-158h] BYREF
  WCHAR sz[128]; // [rsp+50h] [rbp-148h] BYREF

  *a4 = 0LL;
  v6 = -2147024894;
  if ( a2 < 0 && *(_QWORD *)(a1 + 208) )
  {
    v30[0] = a1;
    v30[1] = a4;
    return (unsigned int)CAssocElement::_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___(
                           a1,
                           a2,
                           a3,
                           (_DWORD)a4,
                           a2,
                           a3,
                           (__int64)v30);
  }
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    v8 = a2 - 458753;
    if ( !v8 )
    {
      if ( CompareStringOrdinal((LPCWCH)(a1 + 224), -1, L"Undecided", -1, 1) == 2 )
        return v6;
      v30[0] = a4;
      return (unsigned int)CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(
                             a1,
                             33619975LL,
                             L"open",
                             v30);
    }
    v9 = v8 - 3;
    if ( !v9 )
    {
      if ( *(_WORD *)(a1 + 224) )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( *(_WORD *)(a1 + 2 * v10 + 224) );
        v11 = v10 + 1;
        *a4 = 0LL;
        if ( v10 + 1 >= v10 && (*a4 = 0LL, is_mul_ok(v11, 2uLL)) )
        {
          v12 = (wchar_t *)CoTaskMemAlloc(2 * v11);
          *a4 = (char *)v12;
          if ( v12 )
          {
            v6 = 0;
            StringCchCopyNExW(v12, v10 + 1, (const unsigned __int16 *)(a1 + 224), v10, 0LL, 0LL, 0x300u);
          }
          else
          {
            return (unsigned int)-2147024882;
          }
        }
        else
        {
          return (unsigned int)-2147024362;
        }
      }
      return v6;
    }
    v14 = v9 - 1;
    if ( !v14 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, const WCHAR *, const unsigned __int16 *))(*(_QWORD *)v7 + 32LL))(
                             v7,
                             L"Application",
                             L"AppUserModelID");
    v16 = v14 - 1048571;
    if ( !v16 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, 0LL, 0LL);
    if ( v16 != 32112668 )
      return v6;
    v17 = *(_DWORD *)(a1 + 220);
    if ( (v17 & 8) == 0 )
    {
      if ( ((v17 & 4) == 0 || *(_BYTE *)(a1 + 744))
        && ((v17 & 2) != 0 || !(unsigned int)IsUrlProtocol(*(LPCWSTR *)(a1 + 48))) )
      {
        return v6;
      }
      StringCchPrintfW(sz, 128LL, L"%s:", *(_QWORD *)(a1 + 48));
      CharLowerW(sz);
      v28 = -1LL;
      do
        ++v28;
      while ( sz[v28] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v27, v26, sz, v28, bIgnoreCase, a4);
    }
    *a4 = 0LL;
    if ( is_mul_ok(6uLL, 2uLL) )
    {
      v18 = (char *)CoTaskMemAlloc(0xCuLL);
      *a4 = v18;
      if ( v18 )
      {
        v6 = 0;
        v19 = 6LL;
        v20 = v18;
        v21 = 0;
        v22 = 0LL;
        while ( 1 )
        {
          v23 = v19 - 1;
          if ( v19 == 1 )
            break;
          v24 = *(_WORD *)((char *)v20 + (char *)L"file:" - v18);
          if ( !v24 )
            break;
          *v20 = v24;
          ++v22;
          ++v20;
          --v19;
          if ( !v23 )
            goto LABEL_31;
        }
        if ( v19 )
          goto LABEL_32;
LABEL_31:
        --v20;
        v21 = -2147024774;
        --v22;
LABEL_32:
        v25 = 6 - v22;
        *v20 = 0;
        if ( v21 >= 0 && v25 > 1 && 2 * v25 > 2 )
          memset_0(&v18[2 * v22 + 2], 0, 2 * v25 - 2);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return v6;
}
