/*
 * XREFs of ?_GetLanguageList@AR_CACHE_HEADER@@QEBAJPEAPEAG@Z @ 0x1800A9B94
 * Callers:
 *     ?HasLanguageChanged@AR_CACHE_HEADER@@QEBA_NPEBX@Z @ 0x1800A99F0 (-HasLanguageChanged@AR_CACHE_HEADER@@QEBA_NPEBX@Z.c)
 *     ?Initialize@AR_CACHE_HEADER@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x1800A9AA0 (-Initialize@AR_CACHE_HEADER@@QEAAJPEAUIMemoryMappedHeap@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A9CD0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AR_CACHE_HEADER::_GetLanguageList(AR_CACHE_HEADER *this, LPVOID *a2)
{
  int UserLanguages; // eax
  int v4; // ebx
  int Lpcwstr; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  int v9; // eax
  void *v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+20h] [rbp-38h]
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 *v15; // [rsp+38h] [rbp-20h] BYREF
  HSTRING string; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  UserLanguages = GetUserLanguages(59LL, &string);
  v4 = UserLanguages;
  if ( UserLanguages < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)UserLanguages,
      v12);
  if ( v4 >= 0 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(
                (Windows::Internal::String *)&string,
                (const unsigned __int16 **)&v15);
    v4 = Lpcwstr;
    if ( Lpcwstr < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)Lpcwstr,
        v12);
    if ( v4 >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      v8 = -1LL;
      do
        ++v8;
      while ( v15[v8] );
      v9 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v15, v8, v12, (char **)&pv);
      v4 = v9;
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x23,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v9,
          v13);
      if ( v4 < 0 )
      {
        v10 = pv;
      }
      else
      {
        v10 = 0LL;
        *a2 = pv;
      }
      CoTaskMemFree(v10);
    }
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v4;
}
