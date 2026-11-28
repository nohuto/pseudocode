/*
 * XREFs of ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x180271B0C
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x180270CBC (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18000AA60 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x1801E5DD0 (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 *     ??0CKeywordStringWordSink@@QEAA@_N@Z @ 0x18027030C (--0CKeywordStringWordSink@@QEAA@_N@Z.c)
 */

__int64 __fastcall MakeSearchTokenString(unsigned int a1, const WCHAR *a2, int a3, _QWORD *a4)
{
  __int64 v7; // rax
  CKeywordStringWordSink *v8; // rbx
  CKeywordStringWordSink *v9; // rax
  __int64 v10; // r9
  int v11; // eax
  int v12; // edi
  struct tagTEXT_SOURCE v14; // [rsp+20h] [rbp-48h] BYREF

  v14.awcBuffer = a2;
  *(_QWORD *)&v14.iEnd = 0LL;
  v14.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  v14.iEnd = v7;
  v8 = 0LL;
  v9 = (CKeywordStringWordSink *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v9 && (v8 = CKeywordStringWordSink::CKeywordStringWordSink(v9, a3 == 0)) != 0LL )
    v11 = 0;
  else
    v11 = -1;
  if ( v11 == -1 )
  {
    v12 = -2147024882;
  }
  else
  {
    v12 = SHBreakText((const struct _GUID *)a1, &v14, (struct IWordSink *)v8, v10);
    if ( v12 >= 0 )
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
              (__int64)v8 + 24,
              a4);
  }
  if ( v8 )
    (*(void (__fastcall **)(CKeywordStringWordSink *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v12;
}
