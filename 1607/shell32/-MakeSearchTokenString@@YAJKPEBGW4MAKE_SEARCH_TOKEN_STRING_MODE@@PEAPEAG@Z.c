/*
 * XREFs of ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x1803200F4
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x18031F274 (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180105908 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x18029CCD0 (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 *     ??0CKeywordStringWordSink@@QEAA@_N@Z @ 0x18031E924 (--0CKeywordStringWordSink@@QEAA@_N@Z.c)
 */

__int64 __fastcall MakeSearchTokenString(unsigned int a1, const WCHAR *a2, int a3, _QWORD *a4)
{
  __int64 v6; // rax
  char v7; // di
  CKeywordStringWordSink *v8; // rbx
  CKeywordStringWordSink *v9; // rax
  CKeywordStringWordSink *v10; // rax
  __int64 v11; // r9
  int v12; // edi
  struct tagTEXT_SOURCE v14; // [rsp+20h] [rbp-48h] BYREF

  v14.awcBuffer = a2;
  *(_QWORD *)&v14.iEnd = 0LL;
  v14.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v14.iEnd = v6;
  v7 = a3 == 0;
  v8 = 0LL;
  v9 = (CKeywordStringWordSink *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v9 && (v10 = CKeywordStringWordSink::CKeywordStringWordSink(v9, v7), (v8 = v10) != 0LL) )
  {
    v12 = SHBreakText((const struct _GUID *)a1, &v14, (struct IWordSink *)v10, v11);
    if ( v12 >= 0 )
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
              (__int64)v8 + 24,
              a4);
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(CKeywordStringWordSink *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v12;
}
