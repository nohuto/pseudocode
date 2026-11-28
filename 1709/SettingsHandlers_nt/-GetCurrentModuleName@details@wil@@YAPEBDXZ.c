/*
 * XREFs of ?GetCurrentModuleName@details@wil@@YAPEBDXZ @ 0x18000F2E0
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18000F030 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 */

const char *__fastcall wil::details::GetCurrentModuleName(wil::details *this)
{
  __int64 v2; // rax
  CHAR *i; // rax
  __int64 v4; // r8
  _BYTE *v5; // rdx
  signed __int64 v6; // rax
  char v7; // cl
  HMODULE phModule; // [rsp+20h] [rbp-138h] BYREF
  CHAR Filename[272]; // [rsp+30h] [rbp-128h] BYREF

  if ( `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid )
    return (const char *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
  phModule = 0LL;
  if ( GetModuleHandleExW(6u, (LPCWSTR)wil::details::RecordFailFast, &phModule)
    && GetModuleFileNameA(phModule, Filename, 0x104u) )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( Filename[v2] );
    for ( i = &Filename[v2]; i > Filename; --i )
    {
      if ( *(i - 1) == 92 )
        break;
    }
    v4 = 64LL;
    v5 = &`wil::details::GetCurrentModuleName'::`2'::s_szModule;
    v6 = i - (CHAR *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
    while ( v4 != -2147483582 )
    {
      v7 = v5[v6];
      if ( !v7 )
        break;
      *v5++ = v7;
      if ( !--v4 )
      {
        --v5;
        break;
      }
    }
    *v5 = 0;
  }
  `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
  return (const char *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
}
