/*
 * XREFs of SHPinDllOfCLSIDStr @ 0x180019EF4
 * Callers:
 *     CreateCopyHooks @ 0x180019D88 (CreateCopyHooks.c)
 * Callees:
 *     SHCLSIDFromString @ 0x1800445F0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall SHPinDllOfCLSIDStr(const WCHAR *a1)
{
  CLSID pclsid; // [rsp+20h] [rbp-28h] BYREF

  if ( SHCLSIDFromString(a1, &pclsid) < 0 )
    return 0LL;
  else
    return SHPinDllOfCLSID(&pclsid);
}
