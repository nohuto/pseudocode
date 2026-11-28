/*
 * XREFs of ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x1802D400C
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x1802D35DC (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18002FC2C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CKeywordStringWordSink@@QEAA@_N@Z @ 0x1802D2CE4 (--0CKeywordStringWordSink@@QEAA@_N@Z.c)
 *     SHBreakText @ 0x180508348 (SHBreakText.c)
 */

__int64 __fastcall MakeSearchTokenString(unsigned int a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 v6; // rax
  char v7; // di
  __int64 *v8; // rbx
  CKeywordStringWordSink *v9; // rax
  CKeywordStringWordSink *v10; // rax
  int v11; // esi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-38h]

  v14 = a2;
  v15 = 0LL;
  *(_QWORD *)SecuritySet = CWordMatch::s_FillTextBuffer;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(a2 + 2 * v6) );
  LODWORD(v15) = v6;
  v7 = a3 == 0;
  v8 = 0LL;
  v9 = (CKeywordStringWordSink *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 && (v10 = CKeywordStringWordSink::CKeywordStringWordSink(v9, v7), (v8 = (__int64 *)v10) != 0LL) )
  {
    v11 = SHBreakText(a1, SecuritySet, v10);
    if ( v11 >= 0 )
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
              v8 + 3,
              a4);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
  return (unsigned int)v11;
}
