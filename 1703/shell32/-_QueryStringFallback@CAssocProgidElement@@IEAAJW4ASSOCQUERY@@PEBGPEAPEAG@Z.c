/*
 * XREFs of ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800081D4
 * Callers:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180008290 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x180006F08 (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     CAssocElement::_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___ @ 0x1801F38C8 (CAssocElement--_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___.c)
 *     ?IsUrlProtocol@@YAHPEBG@Z @ 0x1801F5554 (-IsUrlProtocol@@YAHPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_QueryStringFallback(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // edi
  WCHAR *v7; // rcx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  const unsigned __int16 *v11; // r8
  const WCHAR *v12; // rdx
  int v15; // eax
  int v16; // r9d
  WCHAR *v17; // r8
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD v20[2]; // [rsp+40h] [rbp-148h] BYREF
  WCHAR sz[128]; // [rsp+50h] [rbp-138h] BYREF

  *a4 = 0LL;
  v6 = -2147024894;
  if ( a2 < 0 && *(_QWORD *)(a1 + 208) )
  {
    v20[0] = a1;
    v20[1] = a4;
    return (unsigned int)CAssocElement::_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___(
                           a1,
                           a2,
                           a3,
                           (_DWORD)a4,
                           a2,
                           a3,
                           (__int64)v20);
  }
  v7 = *(WCHAR **)(a1 + 24);
  if ( v7 )
  {
    v8 = a2 - 458753;
    if ( !v8 )
    {
      if ( CompareStringOrdinal((LPCWCH)(a1 + 224), -1, L"Undecided", -1, 1) == 2 )
        return v6;
      v20[0] = a4;
      return (unsigned int)CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(
                             (CAssocShellElement *)a1,
                             0x2010007u,
                             L"open",
                             v20);
    }
    v9 = v8 - 3;
    if ( !v9 )
    {
      v17 = (WCHAR *)(a1 + 224);
      if ( !*(_WORD *)(a1 + 224) )
        return v6;
      v19 = -1LL;
      do
        ++v19;
      while ( v17[v19] );
      v16 = v19;
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((_DWORD)v7, v9, (_DWORD)v17, v16);
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      v11 = L"AppUserModelID";
      v12 = L"Application";
      return (unsigned int)(*(__int64 (__fastcall **)(WCHAR *, const WCHAR *, const unsigned __int16 *))(*(_QWORD *)v7 + 32LL))(
                             v7,
                             v12,
                             v11);
    }
    v9 = v10 - 1048571;
    if ( !v9 )
    {
      v11 = 0LL;
      v12 = 0LL;
      return (unsigned int)(*(__int64 (__fastcall **)(WCHAR *, const WCHAR *, const unsigned __int16 *))(*(_QWORD *)v7 + 32LL))(
                             v7,
                             v12,
                             v11);
    }
    if ( v9 != 32112668 )
      return v6;
    v15 = *(_DWORD *)(a1 + 220);
    if ( (v15 & 8) != 0 )
    {
      v16 = 5;
      v17 = (WCHAR *)L"file:";
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((_DWORD)v7, v9, (_DWORD)v17, v16);
    }
    if ( (v15 & 4) != 0 && !*(_BYTE *)(a1 + 744) || (v15 & 2) == 0 && (unsigned int)IsUrlProtocol(*(LPCWSTR *)(a1 + 48)) )
    {
      StringCchPrintfW(sz, 0x80uLL, L"%s:", *(_QWORD *)(a1 + 48));
      CharLowerW(sz);
      v7 = sz;
      v18 = -1LL;
      do
        ++v18;
      while ( sz[v18] );
      v16 = v18;
      v17 = sz;
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((_DWORD)v7, v9, (_DWORD)v17, v16);
    }
  }
  return v6;
}
