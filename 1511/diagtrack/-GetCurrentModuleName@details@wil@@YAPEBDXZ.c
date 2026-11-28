/*
 * XREFs of ?GetCurrentModuleName@details@wil@@YAPEBDXZ @ 0x18002CC50
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18002C7DC (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

const char *__fastcall wil::details::GetCurrentModuleName(wil::details *this)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  CHAR *i; // rdx
  _BYTE *v5; // rcx
  signed __int64 v6; // rdx
  char v7; // al
  HMODULE phModule; // [rsp+20h] [rbp-138h] BYREF
  CHAR Filename[272]; // [rsp+30h] [rbp-128h] BYREF

  if ( !`wil::details::GetCurrentModuleName'::`2'::s_fModuleValid )
  {
    v2 = 64LL;
    memset_0(&`wil::details::GetCurrentModuleName'::`2'::s_szModule, 0, 0x40uLL);
    phModule = 0LL;
    if ( GetModuleHandleExW(6u, (LPCWSTR)wil::details::RecordFailFast, &phModule)
      && GetModuleFileNameA(phModule, Filename, 0x104u) )
    {
      v3 = -1LL;
      do
        ++v3;
      while ( Filename[v3] );
      for ( i = &Filename[v3]; i > Filename && *(i - 1) != 92; --i )
        ;
      v5 = &`wil::details::GetCurrentModuleName'::`2'::s_szModule;
      v6 = i - (CHAR *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
      do
      {
        if ( v2 == -2147483582 )
          break;
        v7 = v5[v6];
        if ( !v7 )
          break;
        *v5++ = v7;
        --v2;
      }
      while ( v2 );
      if ( !v2 )
        --v5;
      *v5 = 0;
    }
    `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
  }
  return (const char *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
}
