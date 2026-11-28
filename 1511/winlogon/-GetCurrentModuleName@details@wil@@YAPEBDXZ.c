/*
 * XREFs of ?GetCurrentModuleName@details@wil@@YAPEBDXZ @ 0x14004D250
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x140040370 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

char *__fastcall wil::details::GetCurrentModuleName(wil::details *this)
{
  __int64 v1; // rax
  const char *i; // r8
  HMODULE phModule; // [rsp+20h] [rbp-138h] BYREF
  CHAR Filename[272]; // [rsp+30h] [rbp-128h] BYREF

  if ( !`wil::details::GetCurrentModuleName'::`2'::s_fModuleValid )
  {
    memset_0(`wil::details::GetCurrentModuleName'::`2'::s_szModule, 0, 0x40uLL);
    phModule = 0LL;
    if ( GetModuleHandleExW(6u, (LPCWSTR)wil::details::RecordFailFast, &phModule)
      && GetModuleFileNameA(phModule, Filename, 0x104u) )
    {
      v1 = -1LL;
      do
        ++v1;
      while ( Filename[v1] );
      for ( i = &Filename[v1]; i > Filename && *(i - 1) != 92; --i )
        ;
      StringCchCopyA(`wil::details::GetCurrentModuleName'::`2'::s_szModule, 64LL, i);
    }
    `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
  }
  return `wil::details::GetCurrentModuleName'::`2'::s_szModule;
}
