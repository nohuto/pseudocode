/*
 * XREFs of ?GetCurrentModuleName@details@wil@@YAPEBDXZ @ 0x180004720
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x180004470 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 */

const char *__fastcall wil::details::GetCurrentModuleName(wil::details *this)
{
  __int64 v1; // rax
  CHAR *i; // rcx
  __int64 v3; // r8
  _BYTE *v4; // rdx
  signed __int64 v5; // rcx
  char v6; // al
  HMODULE phModule; // [rsp+20h] [rbp-138h] BYREF
  CHAR Filename[272]; // [rsp+30h] [rbp-128h] BYREF

  if ( `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid )
    return (const char *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
  phModule = 0LL;
  if ( GetModuleHandleExW(6u, (LPCWSTR)wil::details::RecordFailFast, &phModule)
    && GetModuleFileNameA(phModule, Filename, 0x104u) )
  {
    v1 = -1LL;
    do
      ++v1;
    while ( Filename[v1] );
    for ( i = &Filename[v1]; i > Filename; --i )
    {
      if ( *(i - 1) == 92 )
        break;
    }
    v3 = 64LL;
    v4 = &`wil::details::GetCurrentModuleName'::`2'::s_szModule;
    v5 = i - (CHAR *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
    while ( v3 != -2147483582 )
    {
      v6 = v4[v5];
      if ( !v6 )
        break;
      *v4++ = v6;
      if ( !--v3 )
      {
        --v4;
        break;
      }
    }
    *v4 = 0;
  }
  `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
  return (const char *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
}
