/*
 * XREFs of ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x1800B4960
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x180049A50 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 *     ?GetCurrentModuleName@details@wil@@YAPEBDXZ @ 0x1800B4920 (-GetCurrentModuleName@details@wil@@YAPEBDXZ.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800B4A38 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

char __fastcall wil::details::GetModuleInformation(
        const WCHAR *address,
        unsigned int *addressOffset,
        char *name,
        unsigned __int64 size)
{
  HINSTANCE__ *v6; // rcx
  __int64 v9; // rax
  const char *i; // r8
  HINSTANCE__ *hModule; // [rsp+20h] [rbp-158h] BYREF
  CHAR modulePath[272]; // [rsp+30h] [rbp-148h] BYREF

  v6 = 0LL;
  hModule = 0LL;
  if ( address )
  {
    if ( !GetModuleHandleExW(6u, address, &hModule) )
      return 0;
    v6 = hModule;
  }
  if ( addressOffset )
  {
    if ( address )
      LODWORD(address) = (_DWORD)address - (_DWORD)v6;
    *addressOffset = (unsigned int)address;
  }
  if ( !name )
    return 1;
  if ( GetModuleFileNameA(v6, modulePath, 0x104u) )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( modulePath[v9] );
    for ( i = &modulePath[v9]; i > modulePath && *(i - 1) != 92; --i )
      ;
    StringCchCopyA(name, size, i);
    return 1;
  }
  return 0;
}
