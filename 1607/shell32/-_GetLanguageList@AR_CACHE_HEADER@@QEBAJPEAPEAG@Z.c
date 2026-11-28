/*
 * XREFs of ?_GetLanguageList@AR_CACHE_HEADER@@QEBAJPEAPEAG@Z @ 0x180107140
 * Callers:
 *     ?HasLanguageChanged@AR_CACHE_HEADER@@QEBA_NPEBX@Z @ 0x180107090 (-HasLanguageChanged@AR_CACHE_HEADER@@QEBA_NPEBX@Z.c)
 *     ?Initialize@AR_CACHE_HEADER@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x180107294 (-Initialize@AR_CACHE_HEADER@@QEAAJPEAUIMemoryMappedHeap@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180106C60 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall AR_CACHE_HEADER::_GetLanguageList(AR_CACHE_HEADER *this, unsigned __int16 **a2)
{
  int UserLanguages; // eax
  int v4; // edi
  char *StringRawBuffer; // r14
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbp
  unsigned __int16 *v8; // rbx
  wchar_t *v9; // rax
  unsigned __int16 *v10; // rax
  HSTRING string; // [rsp+40h] [rbp-48h] BYREF
  BOOL hasEmbedNull; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  UserLanguages = GetUserLanguages(59LL, &string);
  v4 = UserLanguages;
  if ( UserLanguages < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)UserLanguages);
  if ( v4 >= 0 )
  {
    WindowsStringHasEmbeddedNull(string, &hasEmbedNull);
    if ( hasEmbedNull )
    {
      v4 = -2147024809;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A,
        (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)0x80070057LL);
      goto LABEL_14;
    }
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    CoTaskMemFree(0LL);
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)&StringRawBuffer[2 * v6] );
    v7 = v6 + 1;
    v8 = 0LL;
    if ( v6 + 1 >= v6 && is_mul_ok(v7, 2uLL) )
    {
      v9 = (wchar_t *)CoTaskMemAlloc(2 * v7);
      v8 = v9;
      if ( v9 )
      {
        v4 = 0;
        StringCchCopyNExW(v9, v6 + 1, StringRawBuffer, v6, 0LL, 0LL, 0x300u);
LABEL_11:
        if ( v4 >= 0 )
        {
          v10 = v8;
          v8 = 0LL;
          *a2 = v10;
        }
        CoTaskMemFree(v8);
        goto LABEL_14;
      }
      v4 = -2147024882;
    }
    else
    {
      v4 = -2147024362;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1E,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_11;
  }
LABEL_14:
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v4;
}
